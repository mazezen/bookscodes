### Elasticsearch 权威指南

#### 安装 Elasticsearch 
> https://www.elastic.co/downloads

```bash
# 对于本地开发和测试，请使用 Docker 通过 start-local 在本地计算机上安装和运行 Elasticsearch 和 Kibana。
curl -fsSL https://elastic.co/start-local | sh
```

```bash
# <<Elasticsearch 权威指南>> 书中例子写法较老,需要结合官方API 文档学习
#
# 官方 API 文档: https://www.elastic.co/docs/api/elasticsearch/group/endpoint-document
# Elastic Version 9.6.0
#
# 以下命令可以在 Kibana Dev Tool 中执行

# 创建员工
# megacorp 索引名称
# 您可以使用 /<target>/_doc/ 或 /<target>/_create/<_id> API 为新的JSON 文档建立索引。使用 _create 可确保仅在文档尚不存在时才对其进行索引。如果索引中已存在具有相同 ID 的文档，则会返回 409 响应。要更新现有文档，您必须使用 /<target>/_doc/ API。
# 1 员工的ID
PUT /megacorp/_create/1
{
    "first_name": "John",
    "last_name": "Smith",
    "age": 25,
    "about": "I love to go rock climbing",
    "interests": ["sports", "music"]
}

PUT /megacorp/_create/2
{
    "first_name": "Jane",
    "last_name": "Smith",
    "age": 32,
    "about": "I like to collect rock albums",
    "interests": [ "music" ]
}

PUT /megacorp/_create/3
{
    "first_name": "Douglas",
    "last_name": "Fir",
    "age": 35,
    "about": "I like to build cabinets",
    "interests": [ "forestry" ]
}

# 更新文档 使用 _doc
PUT /megacorp/_doc/3
{
    "first_name": "Douglas1",
    "last_name": "Fir1",
    "age": 35,
    "about": "I like to build cabinets",
    "interests": [ "forestry" ]
}


# 索单个员工的信息 
GET /megacorp/_doc/3


# 验证文档是否存在。例如，检查 _id 为 1 的文档是否存在：
# if the document exists, the API returns a status code of 200 - OK. If the document doesn’t exist, the API returns 404 - Not Found
HEAD /megacorp/_doc/1


# 从指定索引中删除 JSON 文档
# 
DELETE /megacorp/_doc/3


# 检索全部员工.响应内容的hits数组中包含了所有三个文档,默认情况下搜索会返回前10个结果。
GET /megacorp/_search


# 检索姓式中包含 Smith 的员工. 这种方法被称为查询字符串(query string)的搜索
GET /megacorp/_search?q=last_name:Smith



# 使用 DSL 语句查询完成特定的搜索. Elasticsearch 提供丰富且灵活的查询语言叫 DSL 查询,允许构建更加复杂和强大的查询
# 检索姓式中包含 Smith 的员工.
GET /megacorp/_search
{
    "query": {
        "match": {
          "last_name": "Smith"
        }
    }
}

# 检索姓式中包含 Smith 且年龄大于 30 岁的员工.
# 需要使用过滤器(filter), 它使得我们高效率的执行一个结构化的搜索
# The `filtered` query is replaced by the `bool` query. Instead of the following.
# https://www.elastic.co/guide/en/elasticsearch/reference/6.8/query-dsl-filtered-query.html#query-dsl-filtered-query
# https://stackoverflow.com/questions/65821495/unknown-query-filtered-when-doing-search-against-es
#GET /megacorp/_search
#{
#    "query": {
#        "filtered": {
#            "filter": {
#                "rage": {
#                    "age": {"gt": 30} # <1>
#                }
#            },
#            "query": {
#                "match": {
#                    "last_name": "smith" # <2>
#                }
#            }
#        }
#    }
#}

# 现在我们的搜索只显示了一个32岁且名字是 "Jane Smith"的员工
GET /megacorp/_search
{
    "query": {
        "bool": {
            "must": {
                "match": {
                    "last_name": "smith"
                }
            },
            "filter": {
                "range": {
                  "age": {
                    "gt": 30
                  }
                }
            }
        }
    }
}


# 全文检索
# 检索所有喜欢 "rock climbing"的员工
# 默认情况下, Elasticsearch 根据结果相关性评分来对结果进行排序, 所谓的[结果相关性评分] 就是文档与查询条件的匹配程度.
# 很显然,排名第一的 John Smith 的 about 字段明确的写到 "rock climbing".
# 但是为什么 Jane Smith	也会出现在结果里呢？原因是“rock”在她的 abuot 字段中被提及了。因为只有“rock”被提及
# 而“climbing”没有，所以她的 _score	要低于John。
# 这个例子很好的解释了Elasticsearch如何在各种文本字段中进行全文搜索，并且返回相关性最大的结果集
GET /megacorp/_search
{
    "query": {
        "match": {
          "about": "rock climbing"
        }
    }
}


# 短语搜索
# 目前我们可以在字段中搜索单独的一个词，这挺好的，但是有时候你想要确切的匹配若干个单词或者短语(phrases)。例如我
# 们想要查询同时包含"rock"和"climbing"（并且是相邻的）的员工记录
GET /megacorp/_search
{
    "query": {
        "match_phrase": {
          "about": "rock climbing"
        }
    }
}


# 高亮我们的搜索
# 当我们运行这个语句时，会命中与之前相同的结果，但是在返回结果中会有一个新的部分叫做 highlight, 这里包含了来
# 自 about 字段中的文本，并且用	<em></em>来标识匹配到的单词。
GET /megacorp/_search
{
    "query": {
        "match_phrase": {
            "about": "rock climbing"
        }
    },
    "highlight": {
        "fields": {
            "about": {}
        }
    }
}

# 查看索引列表
GET /_cat/indices?v

# 查看字段映射结构
GET /megacorp/_mapping

# 聚合分析
# 找到职员中最大的共同点(兴趣爱好) 是什么
GET /megacorp/_search
{
    "size": 0,  # 只返回聚合统计结果, 不返回具体的文档列表, 结果更清爽
    "aggs": {
        "all_terms_interests": {
            "terms": {
              "field": "interests.keyword"
            }
        }
    }
}


# 聚合分析
# 找到 姓 smith 职员中最大的共同点(兴趣爱好) 是什么
GET /megacorp/_search
{
    "size": 0,  # 只返回聚合统计结果, 不返回具体的文档列表, 结果更清爽
    "query": {
        "match": {
            "last_name": "smith"
        }
    },
    "aggs": {
        "all_terms_interests": {
            "terms": {
              "field": "interests.keyword"
            }
        }
    }
}

# 统计每种兴趣下职员的平均年龄
GET /megacorp/_search
{
    "size": 0,
    "aggs": {
      "all_terms_interests": {
            "terms": {
              "field": "interests.keyword"
            },
            "aggs": {
              "avg_age": {
                "avg": {
                    "field": "age"
                }
              }
            }
      }
    }
}

```

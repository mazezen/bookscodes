
# 创建 索引为 website, id 为 123的文档数据
# 索引: website
# ID: 123
curl -X PUT \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"title": "My first blog entry", "text": "Just trying this out...", "date": "2026/01/01"}' \
http://localhost:9200/website/_create/123

# 响应
{
    "_index": "website",
    "_id": "123",
    "_version": 1,
    "result": "created",
    "_shards": {
        "total": 2,
        "successful": 1,
        "failed": 0
    },
    "_seq_no": 0,
    "_primary_term": 1
}


# 不指定 ID,让系统自动生成 使用 POST 而不是 PUT
# https://www.elastic.co/guide/en/elasticsearch/reference/6.8/docs-index_.html
# Automatic ID Generation
curl -X POST \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"title": "My Second blog entry", "text": "Still trying this out...", "date": "2026/12/17"}' \
http://localhost:9200/website/_doc | jq

# 响应
{
  "_index": "website",
  "_id": "R_g_faIByimj3tbXvK0k",
  "_version": 1,
  "result": "created",
  "_shards": {
    "total": 2,
    "successful": 1,
    "failed": 0
  },
  "_seq_no": 1,
  "_primary_term": 1
}

# 检索文档
curl -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/123 | jq

#?pretty 格式化输出结果
# curl -X GET \
#-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
#http://localhost:9200/website/_doc/123?pretty 


# 响应
{
  "_index": "website",
  "_id": "123",
  "_version": 1,
  "_seq_no": 0,
  "_primary_term": 1,
  "found": true,
  "_source": {
    "title": "My first blog entry",
    "text": "Just trying this out...",
    "date": "2026/01/01"
  }
}

# 可以在 curl 后加 -i 参数得到响应头
curl -i -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/123?pretty

# 响应
HTTP/1.1 200 OK
X-elastic-product: Elasticsearch
date: Wed, 16 Dec 2026 05:14:07 GMT
content-type: application/json
content-length: 244

{
  "_index" : "website",
  "_id" : "123",
  "_version" : 1,
  "_seq_no" : 0,
  "_primary_term" : 1,
  "found" : true,
  "_source" : {
    "title" : "My first blog entry",
    "text" : "Just trying this out...",
    "date" : "2026/01/01"
  }
}


# 检索文档的一部分, 如: 检索字段 title 和 text. 使用_source参数, 多个字段用逗号分割
curl -i -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/123?_source=title,text

# 响应
HTTP/1.1 200 OK
X-elastic-product: Elasticsearch
date: Wed, 16 Dec 2026 05:20:28 GMT
content-type: application/json
content-length: 163

{
    "_index": "website",
    "_id": "123",
    "_version": 1,
    "_seq_no": 0,
    "_primary_term": 1,
    "found": true,
    "_source": {
        "title": "My first blog entry",
        "text": "Just trying this out..."
    }
}

# 指向得到上一步响应中的 _source 内容
curl -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_source/123

# 响应
{
    "title": "My first blog entry",
    "text": "Just trying this out...",
    "date": "2026/01/01"
}


# 检查文档是否存在 使用 HEAD 
# HTTP/1.1 200 OK 表示存在
# HTTP/1.1 404	Not	Found 表示不存在
curl -I \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/123

# 响应
HTTP/1.1 200 OK
X-elastic-product: Elasticsearch
date: Wed, 16 Dec 2026 05:31:36 GMT
content-type: application/json
content-length: 188


# 更新文档 使用 _doc 
# 响应中 _version 变为了 2
# 1. 从旧文档中检索 JSON
# 2. 修改它
# 3. 删除旧文档
# 4. 索引新文档
curl -X PUT \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"title": "My Second blog entry updated...", "text": "Still trying this out...", "date": "2026/12/17"}' \
http://localhost:9200/website/_doc/123

# 响应
{
    "_index": "website",
    "_id": "123",
    "_version": 2,
    "result": "updated",
    "_shards": {
        "total": 2,
        "successful": 1,
        "failed": 0
    },
    "_seq_no": 2,
    "_primary_term": 1
}


# 删除文档
curl -X DELETE \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/123

# 响应
{
    "_index": "website",
    "_id": "123",
    "_version": 3,
    "result": "deleted",
    "_shards": {
        "total": 2,
        "successful": 1,
        "failed": 0
    },
    "_seq_no": 3,
    "_primary_term": 1
}

# 检查文档是否存在 使用 HEAD 
# HTTP/1.1 200 OK 表示存在
# HTTP/1.1 404	Not	Found 表示不存在
curl -I \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/123

# 响应
HTTP/1.1 404 Not Found
X-elastic-product: Elasticsearch
date: Wed, 16 Dec 2026 05:42:02 GMT
content-type: application/json
content-length: 46


# 乐观锁并发控制
# 创建一个新的 文档 id 为 4, 通过返回的响应看到 _version 为 1
curl -X PUT \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"title": "My fourth blog entry", "text": "Just trying this out..."}' \
http://localhost:9200/website/_create/4

# 响应
{
    "_index": "website",
    "_id": "4",
    "_version": 1,
    "result": "created",
    "_shards": {
        "total": 2,
        "successful": 1,
        "failed": 0
    },
    "_seq_no": 4,
    "_primary_term": 1
}

# 乐观并发控制的方式
# 假设要编辑 id 为 4 的文档
# 1. 首先我们检索 id 为 4 文档
# 2. 拿到检索出来的 _seq_no 和 _primary_term
# 3. 重新索引文档, 把查到的 _seq_no 和 _primary_term 填进 URL 参数里 
#    ?if_seq_no=0&if_primary_term=1
# 4. 冲突表现：如果期间有别人修改过文档 4（导致 _seq_no 变了），再次执行同样的命令
# 就会报错 409 Conflict（version_conflict_engine_exception）.
# 
# 1. 先检索
curl -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
http://localhost:9200/website/_doc/4

# 响应 
{
    "_index": "website",
    "_id": "4",
    "_version": 1,
    "_seq_no": 4,
    "_primary_term": 1,
    "found": true,
    "_source": {
        "title": "My fourth blog entry",
        "text": "Just trying this out..."
    }
}

# 重新索引文档
# 2. 重新索引带上 _seq_no 和 _primary_term 填进 URL 参数里 
# 3. 冲突表现：如果期间有别人修改过文档 4（导致 _seq_no 变了），再次执行同样的命令
# 就会报错 409 Conflict（version_conflict_engine_exception）.
curl -X PUT \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"title": "My fourth blog entry updated", "text": "Just trying this out..."}' \
"http://localhost:9200/website/_doc/4?if_seq_no=4&if_primary_term=1"

# 响应
{
    "_index": "website",
    "_id": "4",
    "_version": 2,
    "result": "updated",
    "_shards": {
        "total": 2,
        "successful": 1,
        "failed": 0
    },
    "_seq_no": 5,
    "_primary_term": 1
}

# 检索多个文档
curl -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"docs": [{"_index": "website", "_id": 4}, {"_index": "website", "_id": 123}]}' \
http://localhost:9200/_mget

# 响应
{
    "docs": [
        {
            "_index": "website",
            "_id": "4",
            "_version": 2,
            "_seq_no": 5,
            "_primary_term": 1,
            "found": true,
            "_source": {
                "title": "My fourth blog entry updated",
                "text": "Just trying this out..."
            }
        },
        {
            "_index": "website",
            "_id": "123",
            "_version": 1,
            "_seq_no": 6,
            "_primary_term": 1,
            "found": true,
            "_source": {
                "title": "My first blog entry",
                "text": "Just trying this out...",
                "date": "2026/01/01"
            }
        }
    ]
}

# 检索多个文档, 在同一个 _index(website) 中
curl -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"docs": [{"_id": 4}, {"_id": 123}]}' \
http://localhost:9200/website/_mget

# 响应
{
    "docs": [
        {
            "_index": "website",
            "_id": "4",
            "_version": 2,
            "_seq_no": 5,
            "_primary_term": 1,
            "found": true,
            "_source": {
                "title": "My fourth blog entry updated",
                "text": "Just trying this out..."
            }
        },
        {
            "_index": "website",
            "_id": "123",
            "_version": 1,
            "_seq_no": 6,
            "_primary_term": 1,
            "found": true,
            "_source": {
                "title": "My first blog entry",
                "text": "Just trying this out...",
                "date": "2026/01/01"
            }
        }
    ]
}

# 检索多个文档, 在同一个 _index(website) 中, 使用 ids数组来代替完整的 docs 数组
curl -X GET \
-H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
-H "Content-Type: application/json" \
-d '{"ids": ["4", "123"]}' \
http://localhost:9200/website/_mget

# 响应
{
    "docs": [
        {
            "_index": "website",
            "_id": "4",
            "_version": 2,
            "_seq_no": 5,
            "_primary_term": 1,
            "found": true,
            "_source": {
                "title": "My fourth blog entry updated",
                "text": "Just trying this out..."
            }
        },
        {
            "_index": "website",
            "_id": "123",
            "_version": 1,
            "_seq_no": 6,
            "_primary_term": 1,
            "found": true,
            "_source": {
                "title": "My first blog entry",
                "text": "Just trying this out...",
                "date": "2026/01/01"
            }
        }
    ]
}

# bulk
# bluk 请求不是原子操作 - 它们不能实现事务. 每个请求操作时是分开的, 所以每个请求的成功与否
# 不干扰其他操作
curl -X POST \
  -H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
  -H "Content-Type: application/x-ndjson" \
  --data-binary $'{"delete":{"_index":"website","_id":"123"}}\n{"create":{"_index":"website","_id":"123"}}\n{"title":"My first blog post"}\n{"index":{"_index":"website"}}\n{"title":"My second blog post"}\n{"update":{"_index":"website","_id":"123","retry_on_conflict":3}}\n{"doc":{"title":"My updated blog post"}}\n' \
  http://localhost:9200/_bulk

# 响应
{
    "errors": false,
    "took": 0,
    "items": [
        {
            "delete": {
                "_index": "website",
                "_id": "123",
                "_version": 2,
                "result": "deleted",
                "_shards": {
                    "total": 2,
                    "successful": 1,
                    "failed": 0
                },
                "_seq_no": 7,
                "_primary_term": 1,
                "status": 200
            }
        },
        {
            "create": {
                "_index": "website",
                "_id": "123",
                "_version": 3,
                "result": "created",
                "_shards": {
                    "total": 2,
                    "successful": 1,
                    "failed": 0
                },
                "_seq_no": 8,
                "_primary_term": 1,
                "status": 201
            }
        },
        {
            "index": {
                "_index": "website",
                "_id": "DviafaIByimj3tbXZ8Aa",
                "_version": 1,
                "result": "created",
                "_shards": {
                    "total": 2,
                    "successful": 1,
                    "failed": 0
                },
                "_seq_no": 9,
                "_primary_term": 1,
                "status": 201
            }
        },
        {
            "update": {
                "_index": "website",
                "_id": "123",
                "_version": 4,
                "result": "updated",
                "_shards": {
                    "total": 2,
                    "successful": 1,
                    "failed": 0
                },
                "_seq_no": 10,
                "_primary_term": 1,
                "status": 200
            }
        }
    ]
}

# 测试分析器
curl -X GET \
  -H "Authorization: ApiKey VF9pQ2ZLSUJ5aW1qM3RiWGNvWlY6aGlROXlQSnEwcVBaM0RZVG9SR28ydw==" \
  -H "Content-Type: application/json" \
  -d '{
    "analyzer": "standard",
    "text": "Text to analyze"
  }' \
  http://localhost:9200/_analyze

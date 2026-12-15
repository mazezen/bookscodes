import redis

# 连接 Redis
# conn = Redis(host="127.0.0.1", password="asdasdzxc", port=7379, db=0)
# print(conn.ping())


# 连接池
class Pool:
    _instance = None

    def __new__(cls, *args, **kwargs):
        if not cls._instance:
            cls._instance = redis.ConnectionPool(
                host="127.0.0.1",
                password="asdasdzxc",
                port=7379,
                max_connections=100,
            )
        return cls._instance


# 生成连接池对象
pool = Pool()


# 生成连接对象
conn = redis.Redis(connection_pool=pool)
print(conn.ping())


# ex:设置过期时间 单位 秒
# nx:默认是False,如果设置为True的话，表示如果当前key有值的话无法修改当前key对应的value,如果key不存在，则创建新的键值对保存在redis中
# xx:默认是False,如果设置为True的话，表示如果key不存在，不会创建新的，如果key存在则更新redis中key对应的数据
conn.set("age", 18, ex=10)
conn.setex("name1", 10, "guigui")

# 设置值及过期时间（单位是毫秒）
conn.psetex("age2", 5000, 18)

# 批量设置值 永久
conn.mset({"name2": "lx", "name3": "gss"})

# 批量设置值 带过期时间
conn.msetex({"name2": "lx", "name3": "gss"}, ex=10)


ret = conn.get("name1")
# 批量获取值
ret = conn.mget("name2", "name3")

# 设置新值, 获取旧值
ret = conn.getset("name", "qqq")

# 获取字节序列, key是redis中设置的key,start是起始位置，end是结束位置
ret = conn.getrange("name", 0, 1)
# name 对应的值是 qqq
print(ret)  # qq

# 返回 name 对应值的字节长度
ret = conn.strlen("name")

# 在 name 值的后面追加内容
ret = conn.append("name", "00000")

-- 数据过滤
SELECT prod_id, prod_name, prod_price, vend_id FROM products WHERE vend_id = 1003 AND prod_price <= 10;

SELECT prod_id, prod_name, prod_price, vend_id FROM products WHERE vend_id = 1002 OR vend_id = 1003;

SELECT prod_id, prod_name, prod_price, vend_id FROM products WHERE (vend_id = 1002 OR vend_id = 1003) AND prod_price >= 10;

SELECT prod_id, prod_name, prod_price, vend_id FROM products WHERE vend_id IN (1002, 1003) ORDER BY prod_name;

SELECT prod_id, prod_name, prod_price, vend_id FROM products WHERE vend_id = 1002 OR vend_id = 1003 ORDER BY prod_name;

SELECT prod_id, prod_name, prod_price, vend_id FROM products WHERE vend_id NOT IN (1002, 1003) ORDER BY prod_name;

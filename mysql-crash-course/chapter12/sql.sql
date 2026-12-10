-- 汇总数据

SELECT AVG(prod_price) AS avg_price FROM products;
SELECT AVG(prod_price) AS avg_price FROM products WHERE vend_id = 1001;

SELECT COUNT(*) as num_cust from customers;

SELECT COUNT(cust_email) as num_cust FROM customers;

SELECT MAX(prod_price) as max_price FROM products;
SELECT MIN(prod_price) as max_price FROM products;

SELECT SUM(quantity) as item_ordered FROM orderitems WHERE order_num = 20005;

SELECT SUM(item_price*quantity) AS total_price FROM orderitems WHERE order_num = 20005;

SELECT AVG(DISTINCT prod_price) as avg_price FROM products WHERE vend_id = 1003;

SELECT COUNT(*) AS num_itesm,
    MIN(prod_price) AS price_min,
    MAX(prod_price) AS price_max,
    avg(prod_price) AS price_avg
FROM products;

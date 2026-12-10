-- 排序检索数据

use crashcourse;

SELECT prod_name FROM products;

SELECT prod_name FROM products ORDER BY prod_name;

SELECT prod_id, prod_name, prod_price FROM products ORDER BY prod_price, prod_name;

SELECT prod_id, prod_name, prod_price FROM products ORDER BY prod_price DESC;

select prod_id, prod_name, prod_price from products order by prod_price desc, prod_name asc;

SELECT prod_id, prod_name, prod_price FROM products ORDER BY prod_price DESC LIMIT 1;
SELECT MAX(prod_price) FROM products;

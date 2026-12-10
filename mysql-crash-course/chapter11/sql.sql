-- 使用数据处理函数

SELECT vend_name, UPPER(vend_name) AS vend_name_upcase FROM vendors ORDER BY vend_name;

SELECT vend_name, UPPER(vend_name) AS vend_name_upcase FROM vendors ORDER BY vend_name_case;

SELECT vend_name, LOWER(vend_name) AS vend_name_lowercase FROM vendors ORDER BY vend_name;

SELECT vend_name, LEFT(vend_name, 1) AS vend_name_left FROM vendors ORDER BY vend_name; 

SELECT vend_name, LEFT(vend_name, 2) AS vend_name_left FROM vendors ORDER BY vend_name; 

SELECT vend_name, RIGHT(vend_name, 2) as vend_name_right FROM vendors ORDER BY vend_name;

SELECT vend_name, LENGTH(vend_name) as vend_name_len FROM vendors ORDER BY vend_name;

SELECT vend_name, LOCATE('a', vend_name) AS vend_name_locate FROM vendors ORDER BY vend_name;

SELECT vend_name, LOCATE('A', vend_name) AS vend_name_locate FROM vendors ORDER BY vend_name;

SELECT vend_name, SUBSTRING(vend_name, 1, 3) as vend_name_sub FROM vendors ORDER BY vend_name;

SELECT * FROM customers;

SELECT cust_name, cust_contact FROM customers WHERE cust_contact = 'Y. Lie';

SELECT cust_name, cust_contact FROM customers WHERE SOUNDEX(cust_contact) = SOUNDEX('Y. Lie');

SELECT cust_id, order_num FROM orders WHERE order_date = '2005-09-01';

SELECT cust_id, order_num FROM orders WHERE DATE(order_date) = '2005-09-01';

SELECT cust_id, order_num FROM orders WHERE DATE(order_date) BETWEEN '2005-09-01' AND '2005-09-30';

SELECT cust_id, order_num FROM orders WHERE YEAR(order_date) = 2005 AND MONTH(order_date) = 9;


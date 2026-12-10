SELECT prod_name, prod_price FROM products WHERE prod_name LIKE 'jet%';

SELECT prod_name, prod_price FROM products WHERE prod_name LIKE '%anvil%';

-- 查找 s 开头 e 结尾的数据
SELECT prod_name, prod_price FROM products WHERE prod_name LIKE 's%e';

SELECT prod_name, prod_price FROM products WHERE prod_name LIKE '_ ton anvil';

SELECT prod_name, prod_price FROM products WHERE prod_name LIKE '% ton anvil';


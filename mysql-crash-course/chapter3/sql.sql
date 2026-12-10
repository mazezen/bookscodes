
create database crashcourse;

show databases;

use crashcourse;

show tables;

CREATE TABLE customers (
    cust_id INT(11) NOT NULL AUTO_INCREMENT PRIMARY KEY,
    cust_name VARCHAR(50) NOT NULL,
    cust_address VARCHAR(50),
    cust_city VARCHAR(50),
    cust_state CHAR(5),
    cust_zip CHAR(10),
    cust_country CHAR(50),
    cust_contact CHAR(50),
    cust_email CHAR(255)
)Engine=InnoDB default charset=utf8mb4;

show tables;

-- 显示表列字段
-- help SHOW COLUMNS
SHOW COLUMNS FROM customers;
SHOW COLUMNS FROM customers FROM crashcourse;
SHOW COLUMNS FROM crashcourse.customers;

DESCRIBE customers;

select @@sql_generate_invisible_primary_key;

CREATE TABLE auto_0 (
    c1 VARCHAR(10),
    c2 INT
);

SHOW CREATE TABLE auto_0\G;

SET sql_generate_invisible_primary_key=ON;

CREATE TABLE auto_1 (
    c1 VARCHAR(10),
    c2 INT
);
SHOW CREATE TABLE auto_1\G;

select @@sql_generate_invisible_primary_key;

SET sql_generate_invisible_primary_key=OFF;

SHOW STATUS;

SHOW GRANTS;

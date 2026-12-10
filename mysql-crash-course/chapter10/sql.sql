-- 创建计算字段

SELECT CONCAT(vend_name, ' (', vend_country, ')') as vend_info FROM vendors ORDER BY vend_name;

SELECT CONCAT(RTRIM(vend_name), ' (', RTRIM(vend_country), ')') as vend_info FROM vendors ORDER BY vend_name;

CREATE TABLE orders
(
  order_num  int      NOT NULL AUTO_INCREMENT,
  order_date datetime NOT NULL ,
  cust_id    int      NOT NULL ,
  PRIMARY KEY (order_num)
) ENGINE=InnoDB;

INSERT INTO orders(order_num, order_date, cust_id)
VALUES(20005, '2005-09-01', 10001);
INSERT INTO orders(order_num, order_date, cust_id)
VALUES(20006, '2005-09-12', 10003);
INSERT INTO orders(order_num, order_date, cust_id)
VALUES(20007, '2005-09-30', 10004);
INSERT INTO orders(order_num, order_date, cust_id)
VALUES(20008, '2005-10-03', 10005);
INSERT INTO orders(order_num, order_date, cust_id)
VALUES(20009, '2005-10-08', 10001);

CREATE TABLE orderitems
(
  order_num  int          NOT NULL ,
  order_item int          NOT NULL ,
  prod_id    char(10)     NOT NULL ,
  quantity   int          NOT NULL ,
  item_price decimal(8,2) NOT NULL ,
  PRIMARY KEY (order_num, order_item)
) ENGINE=InnoDB;


SELECT prod_id, quantity, item_price FROM orderitems WHERE order_num = 20005;

SELECT prod_id, quantity, item_price, quantity*item_price as expanded_price FROM orderitems WHERE order_num = 20005;

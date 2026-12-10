-- 视图

CREATE VIEW productcustomers AS
SELECT cust_name, cust_contact, prod_id
FROM customers, orders, orderitems
WHERE customers.cust_id = orders.cust_id
AND orderitems.order_num = orders.order_num;

show create view productcustomers;

SELECT * FROM productcustomers;

CREATE VIEW vendorlocations AS
SELECT CONCAT(RTrim(vend_name), ' (', RTRIM(vend_country), ')')
    AS vend_title
FROM vendors
ORDER BY vend_name;

SELECT * from vendorlocations;

CREATE VIEW customeremaillist AS
SELECT cust_id, cust_name, cust_email
FROM customers
WHERE cust_email is not null;

SELECT * from customeremaillist;

DROP view productcustomers;
DROP View vendorlocations;
DROP View customeremaillist;

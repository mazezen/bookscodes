-- 使用存储过程

DELIMITER //
CREATE PROCEDURE productpricing()
BEGIN
    SELECT AVG(prod_price) AS priceaverage
    FROM products;
END //
DELIMITER ;

CALL productpricing();

DROP PROCEDURE productpricing IF NOT EXISTS;


DELIMITER //
CREATE PROCEDURE productpricing(
    OUT p1 DECIMAL(8, 2),
    OUT ph DECIMAL(8, 2),
    OUT pa DECIMAL(8, 2)
)
BEGIN
    SELECT MIN(prod_price)
    INTO p1
    FROM products;
    SELECT MAX(prod_price)
    INTO ph
    FROM products;
    SELECT AVG(prod_price)
    INTO pa
    FROM products;
END //
DELIMITER ;

CALL productpricing(@pricelow, @pricehigh, @priceaverage);

SELECT @priceaverage;

SELECT @pricelow, @pricehigh, @priceaverage;

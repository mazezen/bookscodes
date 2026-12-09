CREATE TABLE guitarwars (
  id INT NOT NULL AUTO_INCREMENT PRIMARY KEY,
  date datetime NOT NULL,
  name VARCHAR(50),
  score INT
)Engine=InnoDB default charset=utf8mb4;

INSERT INTO guitarwars (`date`, name, score)
VALUES (NOW(), 'bob', 20000);


INSERT INTO guitarwars (`date`, name, score)
VALUES (NOW(), 'marry', 89700);


INSERT INTO guitarwars (`date`, name, score)
VALUES (NOW(), 'maly', 22540);

ALTER TABLE guitarwars ADD COLUMN screenshot VARCHAR(100);

DESCRIBE guitarwars ;

ALTER TABLE guitarwars ADD COLUMN  approved TINYINT DEFAULT 0;

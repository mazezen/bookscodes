CREATE TABLE mismatch_user (
  user_id INT NOT NULL AUTO_INCREMENT PRIMARY KEY,
  join_date datetime NOT NULL,
  first_name VARCHAR(50) NOT NULL ,
  last_name VARCHAR (50) NOT NULL ,
  gender CHAR (1),
  birthdate DATE NOT NULL ,
  stete CHAR(2) NOT NULL ,
  picture VARCHAR (100)
)Engine=InnoDB DEFAULT CHARSET=utf8mb4;

ALTER TABLE mismatch_user ADD COLUMN username VARCHAR (100) FIRST ;

ALTER TABLE mismatch_user ADD COLUMN password VARCHAR (100) after username;

INSERT INTO mismatch_user (username, password, join_date, first_name, last_name, gender, birthdate, stete)
VALUES ('bob', SHA1('123456'), NOW(),'bob', 'machel', 'F', '1987-01-21', 'AC');

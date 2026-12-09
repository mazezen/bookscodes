CREATE TABLE jobs (
  job_id INT NOT NULL AUTO_INCREMENT PRIMARY KEY ,
  title VARCHAR (100),
  descriptions VARCHAR (1000),
  city VARCHAR (50),
  stete CHAR (2),
  zip CHAR (5),
  company VARCHAR (100),
  date_posted datetime
)Engine=Innodb DEFAULT CHARSET=utf8mb4;

INSERT INTO jobs (title, descriptions, city, stete, zip, company, date_posted)
VALUES ('Matador', 'Bustling dairy farm', 'Rutland', 'VT', 05701, 'Mad About Milk Dairies', '2008-03-11 10:51:24');

INSERT INTO jobs (title, descriptions, city, stete, zip, company, date_posted)
VALUES 
('Paparazzo', 'Top celebrity', 'Beverly Hills', 'Ca', 90210, 'Mad About Milk Dairies', '2009-03-11 10:51:24'),
('Shark Trainer', 'Training sharks ton do', 'Orlando', 'FL', 32801, 'Mad About Milk Dairies', '2018-03-11 10:51:24')

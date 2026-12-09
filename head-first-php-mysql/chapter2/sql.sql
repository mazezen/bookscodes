-- SHOW  TABLES ;

CREATE TABLE aliens_abduction (
  first_name VARCHAR(30),
  last_name VARCHAR(30),
  when_it_happened VARCHAR(30),
  how_long VARCHAR(30),
  how_many VARCHAR(30),
  alien_description VARCHAR(100),
  what_they_did VARCHAR(100),
  fang_spotted VARCHAR(10),
  other VARCHAR(100),
  email VARCHAR(50)
)ENGINE=InnoDB DEFAULT CHARSET=utf8mb4;

INSERT INTO aliens_abduction (
  first_name, 
  last_name, 
  when_it_happened, 
  how_long, 
  how_many, 
  alien_description,
  what_they_did,
  fang_spotted,
  other,
  email
  ) VALUES (
    'Sally',
    'Jones',
    '3 days ago',
    '1 day',
    'four',ˆ
    'green with six tentacles',
    'We just talked and played with a dog',
    'yes',
    'I may have seen your dog. Contact me.',
    'sally@gregs-lis.net'
  );

SELECT COUNT(1) FROM aliens_abduction;
SELECT *
FROM aliens_abduction aa 
LIMIT 1;

SELECT *
FROM aliens_abduction AS aa 
WHERE aa.fang_spotted = 'yes';

-- 全文本搜索

CREATE TABLE productnotes
(
  note_id    int           NOT NULL AUTO_INCREMENT,
  prod_id    char(10)      NOT NULL,
  note_date datetime       NOT NULL,
  note_text  text          NULL ,
  PRIMARY KEY(note_id),
  FULLTEXT(note_text)
) ENGINE=MyISAM;

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('rabbit');

-- SELECT note_text, MATCH(note_text) AGAINST('rabbit') AS rank FROM productnotes;

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('anvils');
SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('anvils' WITH QUERY EXPANSION);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('heavy' IN BOOLEAN MODE);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('heavy -rope*' IN BOOLEAN MODE);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('+rabbit +bait' IN BOOLEAN MODE);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('rabbit bait' IN BOOLEAN MODE);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('"rabbit bait"' IN BOOLEAN MODE);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('>rabbit <carrot' IN BOOLEAN MODE);

SELECT note_text FROM productnotes WHERE MATCH(note_text) AGAINST('+safe +(<combination)' IN BOOLEAN MODE);

# Write your MySQL query statement below
select  distinct author_id as id
from Views
where article_id=viewer_id
order by author_id asc;
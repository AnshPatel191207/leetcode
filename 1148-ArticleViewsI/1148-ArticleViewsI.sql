-- Last updated: 28/11/2026, 15:22:40
select distinct author_id as id from Views
where author_id = viewer_id
order by id asc;
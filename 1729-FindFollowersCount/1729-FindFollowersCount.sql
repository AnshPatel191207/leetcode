-- Last updated: 28/11/2026, 15:20:09
select user_id, count(follower_id) as followers_count
from Followers
group by user_id
order by user_id asc;
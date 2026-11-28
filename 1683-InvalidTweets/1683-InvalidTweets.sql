-- Last updated: 28/11/2026, 15:20:14
select tweet_id from Tweets
where char_length(content)>15;
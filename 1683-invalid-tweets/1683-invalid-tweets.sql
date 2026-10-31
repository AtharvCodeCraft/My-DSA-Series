# Write your MySQL query statement below
select tweet_id
FROM Tweets
WHERE length ((content)) > 15 
# Write your MySQL query statement below
SELECT id,movie,description ,rating 
FROM Cinema
WHERE description!='Boring' and id%2!=0
order by rating DESC;
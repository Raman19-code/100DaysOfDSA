# Write your MySQL query statement below
SELECT c.name as Customers
From Customers c
LEFT JOIN  orders o
ON c.id=o.customerId
WHERE o.customerId is NULL;
# Write your MySQL query statement below
SELECT c.name as Customers
FROM  Customers c
LEFT JOIN orders o
ON c.id=o.customerId
WHERE o.customerID IS NULL;
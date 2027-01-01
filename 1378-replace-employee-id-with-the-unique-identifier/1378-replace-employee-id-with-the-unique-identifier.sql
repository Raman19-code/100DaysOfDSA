# Write your MySQL query statement below
SELECT emp.unique_id,e.name
FROM employees e 
LEFT JOIN  EmployeeUNI emp
ON e.id=emp.id;
# Write your MySQL query statement below
SELECT employee_id from  Employees 
WHERE employee_id NOT IN  (SELECT   employee_id from  Salaries )
UNION 
SELECT employee_id from salaries
WHERE  employee_id NOT IN(SELECT  employee_id from employees)
ORDER BY employee_id;
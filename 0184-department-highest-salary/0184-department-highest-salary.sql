# Write your MySQL query statement below
# Write your MySQL query statement below
select d.name
    AS Department, e.name
    AS Employee, (e.salary)
    AS Salary
from Employee e 
join Department d
ON e.departmentId=d.id
where salary =  (
    select max(salary)
    from Employee e2
    where e2.departmentId = e.departmentId
   
);
# Write your MySQL query statement below
select product_id 
from Products 
where low_fats = 'Y' 
And recyclable = 'Y'
group by product_id;

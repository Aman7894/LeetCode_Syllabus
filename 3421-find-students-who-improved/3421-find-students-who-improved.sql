# Write your MySQL query statement below
select a.student_id , a.subject , a.score as first_score,
b.score as latest_score from 
(
    select student_id , 
    subject,
    min(exam_date) as first_date,
    max(exam_date) as latest_date
    from Scores
    group by student_id,subject
    having min(exam_date) < max(exam_date)
) d
join Scores a 
on a.student_id = d.student_id
and a.subject = d.subject
and a.exam_date = d.first_date
join Scores b
on b.student_id = d.student_id
and b.subject = d.subject
and b.exam_date = d.latest_date
where a.score < b.score
order by a.student_id , a.subject;

-- Last updated: 28/11/2026, 15:21:51
select u.unique_id, s.name
from Employees s
left join EmployeeUNI u
on s.id = u.id;
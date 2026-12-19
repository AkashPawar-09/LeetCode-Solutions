SELECT e.name 
FROM Employee e 
JOIN Employee m
ON e.id = m.managerId 
GROUP BY e.name , m.managerId 
HAVING COUNT(e.id) > 4;
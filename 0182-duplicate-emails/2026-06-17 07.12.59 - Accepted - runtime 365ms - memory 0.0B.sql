SELECT email AS email
FROM Person
GROUP BY email
HAVING COUNT(email) > 1;
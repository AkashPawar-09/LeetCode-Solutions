CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
    SET N = N - 1;                         -- Convert N to OFFSET
    RETURN (
        SELECT DISTINCT salary             -- Remove duplicates
        FROM Employee
        ORDER BY salary DESC               -- Highest to lowest
        LIMIT 1 OFFSET N                   -- Get Nth highest
    );
END
SELECT MAX(num) AS num          -- Find the largest number from the subquery result
FROM (                          -- Start subquery
    SELECT num                  -- Select the number
    FROM MyNumbers              -- Read data from MyNumbers table
    GROUP BY num                -- Group same numbers together
    HAVING COUNT(*) = 1         -- Keep only numbers appearing exactly once
) t;                            -- Give subquery a temporary name (alias)
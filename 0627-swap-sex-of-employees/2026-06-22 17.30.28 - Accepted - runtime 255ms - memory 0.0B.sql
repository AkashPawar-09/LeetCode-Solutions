UPDATE Salary              -- Update rows in Salary table
SET sex =                  -- Modify sex column
CASE                       -- Start conditional logic
    WHEN sex = 'm'         -- If current value is m
    THEN 'f'               -- Change it to f
    ELSE 'm'               -- Otherwise change f to m
END;                       -- End CASE
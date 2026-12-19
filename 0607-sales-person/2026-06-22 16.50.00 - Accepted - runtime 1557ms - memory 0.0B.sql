SELECT name                            -- Return salesperson names
FROM SalesPerson                       -- Main table
WHERE sales_id NOT IN(                 -- Exclude these salespersons
    SELECT o.sales_id                  -- Get salespersons who sold to RED
    FROM Orders o                      -- Orders table
    JOIN Company c                     -- Join Company table
    ON o.com_id = c.com_id             -- Match order's company
    WHERE c.name = 'RED'               -- Keep only RED company orders
);
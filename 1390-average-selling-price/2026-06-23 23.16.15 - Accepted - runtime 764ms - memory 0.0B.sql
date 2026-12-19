SELECT p.product_id,                                                        -- Get product ID
    ROUND(                                                                  -- Round result to 2 decimal places
        IFNULL(                                                             -- If result is NULL, return 0
            SUM(p.price * u.units) / SUM(u.units), 0),2) AS average_price   -- Weighted Average = Total Revenue / Total Units
FROM Prices p                                                               -- Prices table
LEFT JOIN UnitsSold u                                                       -- Keep all products even if not sold
ON p.product_id = u.product_id                                              -- Match same product
AND u.purchase_date BETWEEN p.start_date AND p.end_date                     -- Match correct price period
GROUP BY p.product_id;                                                      -- One row per product
SELECT v.customer_id,               -- Customer ID
    COUNT(*) AS count_no_trans      -- Number of visits without transactions
FROM Visits v                       -- Start from all visits
LEFT JOIN Transactions t            -- Match transactions
ON v.visit_id = t.visit_id
WHERE t.transaction_id IS NULL      -- Keep only visits with no transaction
GROUP BY v.customer_id;             -- One row per customer

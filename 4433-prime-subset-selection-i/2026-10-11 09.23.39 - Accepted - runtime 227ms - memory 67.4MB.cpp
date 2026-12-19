class Solution {
public:
    vector<int> maxPrimes(int n, int s) {
        // Mark all numbers as prime initially
        vector<bool> prime(n + 1, true);

        // Mark 0 and 1 as not prime
        prime[0] = false;
        prime[1] = false;

        // Check numbers up to the square root of n
        for (int i = 2; i * i <= n; i++) {
            // Continue only if i is prime
            if (prime[i]) {
                // Mark multiples of i as not prime
                for (int j = i * i; j <= n; j += i) {
                    // Mark the current multiple as not prime
                    prime[j] = false;
                }
            }
        }

        // Store the selected prime numbers
        vector<int> ans;

        // Track the sum of selected primes
        int sum = 0;

        // Visit every number from 2 to n
        for (int i = 2; i <= n; i++) {
            // Select only prime numbers
            if (prime[i]) {
                // Stop if adding this prime exceeds s
                if (sum + i > s) {
                    break;
                }

                // Add the prime to the answer
                ans.push_back(i);

                // Update the sum
                sum += i;
            }
        }

        // Return the selected primes in increasing order
        return ans;
    }
// End the solution class
};
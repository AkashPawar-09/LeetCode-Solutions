class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();                        // n = size of nums array
        if (n == 0) return 0;                       // return if empty 

        unordered_set<int> st;                      // use set to stor all elements

        for (int i = 0; i < n; i++) {
            st.insert(nums[i]);                     // insert one by one
        }

        int longest = 1;                            // declare longest = 1

            for (auto it : st) {     
            // Loop through every element present in the set 'st'
            // 'auto' automatically detects datatype
            // 'it' stores current element one by one

                if (st.find(it - 1) == st.end()) {     
                // Check whether previous number (it - 1) exists or not
                // If previous number is NOT present,
                // then current element is the STARTING of a sequence

                // Example:
                // if it = 5
                // check whether 4 exists
                // if 4 does not exist -> sequence starts from 5

                int x = it;                         
                // Store current number in x
                // x will move forward to check consecutive numbers

                int cnt = 1;                        
                // Current sequence length starts from 1
                // because current number itself is counted

                // find consecutive numbers
                while (st.find(x + 1) != st.end()) {
                // Keep checking whether next consecutive number exists

                // Example:
                // if x = 5
                // check whether 6 exists

                    x++;                            
                    // Move to next number

                    cnt++;                          
                    // Increase sequence count
                }

                // update longest
                longest = max(longest, cnt);
                // Compare current sequence length with longest sequence
                // Store maximum value in longest

                // Example:
                // longest = 3
                // cnt = 5
                // longest becomes 5
            }
        }
        return longest;
    }
};
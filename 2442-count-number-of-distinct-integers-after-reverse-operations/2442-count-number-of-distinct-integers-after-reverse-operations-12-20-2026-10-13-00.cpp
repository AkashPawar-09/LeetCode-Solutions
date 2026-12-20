class Solution {
public:
    int reverseNumber(int n) {              // reversing a number 
        int rev = 0;
        while (n != 0) {
            int digit = n % 10;
            // Overflow check
            if (rev > INT_MAX / 10 || rev < INT_MIN / 10) {
                return 0;
            }
            rev = rev * 10 + digit;
            n = n / 10;
        }
        return rev;
    }

    int countDistinctIntegers(vector<int>& nums) {      
        int n = nums.size();  
        for(int i = 0 ; i < n ; i++){     // cheak each number in nums
            int curr = nums[i] ;
            if(curr < 10){                          // if current element is snaller than 
                continue ;                          // then go for another iteration
            }
            int reversed = reverseNumber(curr) ;    // go to reverse function 
            if(curr != reversed){                   // if reversed number != current number
                nums.push_back(reversed) ;          // then push it to nums back
            }
        }

        // I AM USING HASH HERE TO STORE HOW MANY COPIES OCCURED
        int hash[1000000 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }

        int count = 0;                          // count the numbers which occured more than 0 time
        for(int i = 0; i <= 1000000; i++){ 
            if(hash[i] > 0){                    // IF A NUMBER OCCURED MORE THAN OR EQUAL 1 TIME
                count++;                        // then increase count
            }
        }
        return count ;                          // TOTAL OCCURANCE OF NUMS OF HASHED NUMBS
    }
};
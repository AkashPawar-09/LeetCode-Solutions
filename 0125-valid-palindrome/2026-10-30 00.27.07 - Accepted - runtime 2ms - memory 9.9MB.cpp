class Solution {
    public:
        bool isPalindrome(string nums) {    // unsigned char ---> 'A' or 'a' are equal 
                int n = nums.size();
                        int j = n - 1;          // last pointer
                                int i = 0;              // first pointer
                                        
                                                while(i < j){                                   // while i is smaller than j
                                                            if(!isalnum((unsigned char)nums[i])){       // if first not alpha numeric 
                                                                            i++;                                    // move first pointer
                                                                                        }
                                                                                                    else if(!isalnum((unsigned char)nums[j])){  // if last is not alpha numeric
                                                                                                                    j--;                                    // move last pointer
                                                                                                                                }
                                                                                                                                            else{       // if both pointers are alpha numeric chars 
                                                                                                                                                            if(tolower((unsigned char)nums[i]) != tolower((unsigned char)nums[j])){ 
                                                                                                                                                                                // if both are not equal 
                                                                                                                                                                                                    return false;       // return false 
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    i++;                    // if both are equals 
                                                                                                                                                                                                                                                    j--;                    // move pointers accourdingly 
                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                return true;    // if loop completed then return true 

                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                    };

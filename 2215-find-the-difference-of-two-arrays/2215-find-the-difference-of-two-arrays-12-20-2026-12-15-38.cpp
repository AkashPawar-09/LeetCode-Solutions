class Solution {
public:
    vector<int> countFrequencies(vector<int>& nums) {    // Hashing 
        int hash[2000 + 1] = {0};
        for(int x : nums){
            hash[x+1000]++;
        }
        vector<int> result;
        for(int i = 0; i <= 2000; i++){
            if(hash[i] > 0){
                result.push_back(i-1000);
            }
        }
        return result;
    }

    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        nums1 = countFrequencies(nums1) ;       // use hash to make each element occurs 1 time only
        nums2 = countFrequencies(nums2) ;       // use hash to make each element occurs 1 time only

        sort(nums1.begin() , nums1.end());      // Sort hashed nums1
        sort(nums2.begin() , nums2.end());      // Sort hashed nums2

        int n1 = nums1.size() ; 
        int n2 = nums2.size() ;

        vector<vector<int>> ans ;               // Answer vector storing 2 vectors

        if(nums1 == nums2){                     // if both given array are equal 
            return {{},{}} ;                  // then return {{},{}}
        }

        vector<int>vec1 ;                       // 1st array vec1 for ans vector
        vector<int>vec2 ;                       // 2nd array vec2 for ans vector

        int i = 0 ;
        int j = 0 ;

        while(i < n1){                          // while first element of nums1 reach its end 
            if(j == n2){                        // if j reached at end (means unable to find element of nums1)
                vec1.push_back(nums1[i]);       // then push that element in vec1
                i++;                            // still iterate i till n1
            }
            else if(nums1[i] > nums2[j]){       // if nums1 have greater element than nums2
                j++;                            // then increase j to find equal elements 
            }
            else if(nums1[i] < nums2[j]){       // if nums1 have smaller element than nums2
                vec1.push_back(nums1[i]);       // push it to vec1 , as it haven't occured in nums2
                i++;                            // see for next element
            }
            else if(nums1[i] == nums2[j]){      // if both elements are same 
                i++;                            // just iterate both iterator
                j++;                            // as they occured in both vectors
            }
        }

        i = 0 ;              // reset i = 0 
        j = 0 ;              // reset j = 0 

        while(j < n2){                              // while second array nums2 has not reached its end
            if(i == n1){                            // if i reached at end (means unable to find element of nums2)
                vec2.push_back(nums2[j]);           // then push that element in vec2
                j++;                                // still iterate j till n2
            }
            else if(nums1[i] > nums2[j]){           // if nums1 have greater element than nums2
                vec2.push_back(nums2[j]);           // push it to vec2, as it haven't occured in nums1
                j++;                                // see for next element of nums2
            }
            else if(nums1[i] < nums2[j]){           // if nums1 have smaller element than nums2
                i++;                                // then increase i to find equal elements
            }
            else if(nums1[i] == nums2[j]){          // if both elements are same
                i++;                                // just iterate both iterator
                j++;                                // as they occured in both vectors
            }
        }

        ans.push_back(vec1);                        // push elements not present in nums2 into ans
        ans.push_back(vec2);                        // push elements not present in nums1 into ans

        return ans ;
    }
};
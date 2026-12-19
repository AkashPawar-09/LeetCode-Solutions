class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_set<int> st;
        for (int i = 0; i < n; i++) {       // traverse all elements in nums vector
            st.insert(nums[i]);             // insert each element in unsorted set
        }
        int multiple = k;                   // multiple = k 
        while (st.find(multiple) != st.end()) { // find number which is absent in U_set
            multiple = multiple + k;            // increase until we find element which is not present
        }                                       // at start element is not present loop ends( while(false) )
        return multiple;                        // return updated value of multiple
    }
};
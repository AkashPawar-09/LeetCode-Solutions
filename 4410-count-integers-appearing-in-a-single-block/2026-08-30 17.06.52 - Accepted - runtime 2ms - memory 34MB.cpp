class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int n = nums.size();
        set<int> st;
        set<int> seen;
        for (int i = 0; i < n; i++) {
            if (i == 0 || nums[i] != nums[i - 1]) {
                if (seen.find(nums[i]) != seen.end()) {
                    st.erase(nums[i]);
                }
                else {
                    seen.insert(nums[i]);
                    st.insert(nums[i]);
                }
            }
        }
        return st.size();
    }
};
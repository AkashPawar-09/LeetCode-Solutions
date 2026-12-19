class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;                             // maps each value in nums2 to its next greater element
        stack<int> st;                                          // monotonic decreasing stack (bottom to top)
        for (int i = nums2.size() - 1; i >= 0; i--) {           // traverse nums2 from right to left
            while (!st.empty() && st.top() <= nums2[i]) {       // pop all elements <= current (they can't be "next greater" for anything further left)
                st.pop();
            }
            if (st.empty()) {                                   // no element left on stack is greater
                mp[nums2[i]] = -1;                              // so no next greater element exists
            } else {
                mp[nums2[i]] = st.top();                        // top of stack is the nearest greater element to the right
            }
            st.push(nums2[i]);                                  // push current element for future (leftward) comparisons
        }
        vector<int> ans;                                        // result array aligned with nums1
        for (int x : nums1) {                                   // for each query element in nums1
            ans.push_back(mp[x]);                               // look up its precomputed next greater element
        }
        return ans;                                             // return final answer
    }
};

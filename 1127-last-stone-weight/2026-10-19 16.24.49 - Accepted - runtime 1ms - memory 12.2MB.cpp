class Solution {
public:
    int lastStoneWeight(vector<int>& nums) {
        while(nums.size()>1){
            sort(nums.rbegin(),nums.rend());
            int ans = nums[0]-nums[1];
            nums.erase(nums.begin()+0);
            nums.erase(nums.begin()+0);
            if (ans>0){
                nums.push_back(ans);
            }
        }
        if (nums.empty()) return 0 ;
        int a = nums[0] ;
        return a;
    }
};
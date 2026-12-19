class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size(); 
        vector<double>vec ;
        int left = 0 ;
        int right = n-1 ;
        while(left < right){
            double avg = double(nums[left] + nums[right])/2 ;
            vec.push_back(avg); 
            left++;
            right--;
        }
        return *min_element(vec.begin() , vec.end());
    }
};
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end(),greater<int>());
        // sorts the vector in descending order (largest to smallest)
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        // This removes duplicate elements from the vector
        // unique() moves consecutive duplicate elements to the end and returns an iterator pointing to the new logical end

        if(nums.size()<3){
            return nums[0];
        }
        return nums[2];
    }
};
/*
+------------------+------------------------------------------+
| Function         | Purpose                                  |
+------------------+------------------------------------------+
| sort()           | Sorts elements                           |
| greater<int>()   | Descending order                         |
| unique()         | Removes consecutive duplicates logically|
| erase()          | Actually removes elements from vector    |
| nums.size()      | Returns current vector size              |
+------------------+------------------------------------------+
*/
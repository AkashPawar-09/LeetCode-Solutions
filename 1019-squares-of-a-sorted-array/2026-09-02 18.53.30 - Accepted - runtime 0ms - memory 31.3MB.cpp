class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        int left=0;
        int right=n-1;

        while(left<=right){
            int leftsq = (long long) nums[left] * nums [left] ;
            int rightsq = (long long) nums[right] * nums [right] ;

            if(leftsq == rightsq){
                if(left == right){
                    ans.push_back(leftsq);
                }
                else{
                ans.push_back(leftsq);
                ans.push_back(rightsq);
                }
                left++;
                right--;
                
            }
            else if(leftsq > rightsq){
                ans.push_back(leftsq);
                left++;
            }
            else{
                ans.push_back(rightsq);
                right--;
            }
        }
        reverse( ans.begin() , ans.end() );
        return ans ;
    }
};
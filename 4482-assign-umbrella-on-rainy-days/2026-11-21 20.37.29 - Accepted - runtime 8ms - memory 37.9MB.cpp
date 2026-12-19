class Solution {
public:
    vector<string> assignUmbrella(vector<int>& nums) {
        int n = nums.size() ;
        vector<string>ans ;
        int a = 0 ; 
        int b = 0 ;
        for(int i = 0 ; i < n-1 ; i++){
            if(nums[i] == 1 && nums[i+1] == 1){
                if(a <= b){
                    ans.push_back("Alice");
                    a++;
                }
                else{
                    ans.push_back("Bob");
                    b++;
                }
            }
            else if(nums[i] == 1){
                ans.push_back("Bob");
                b++;
            }
            else{
                ans.push_back("None");
            }
        }
        if(nums[n-1] == 1){
            ans.push_back("Bob");
            b++;
        }
        else{
            ans.push_back("None");
        }
        return ans ;
    }
};
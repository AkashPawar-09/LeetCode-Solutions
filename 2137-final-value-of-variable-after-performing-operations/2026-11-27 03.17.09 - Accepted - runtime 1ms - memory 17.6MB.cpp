class Solution {
public:
    int finalValueAfterOperations(vector<string>& nums) {        
        int total = 0 ;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] == "++X"){
                total = total + 1 ;
            }
            else if(nums[i] == "X++"){
                total = total + 1 ;
            }
            else if(nums[i] == "--X"){
                total = total - 1 ;
            }
            else{
                total = total - 1;
            }
        }
        return total ;
    }
};
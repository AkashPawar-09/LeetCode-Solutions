class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int>nums;
        nums.push_back(a);
        nums.push_back(b);
        nums.push_back(c);

        
        int count = 0 ; 
        int mini = *min_element(nums.begin() , nums.end());
        int maxi = *max_element(nums.begin() , nums.end());
        int min_range = maxi - mini ;

        while(count < 3){
            vector<int>ans = nums ;
            if(count == 0){
                ans[0] = ans[1] + ans[2] ;
                int mini = *min_element(ans.begin() , ans.end());
                int maxi = *max_element(ans.begin() , ans.end());
                min_range = min(min_range , maxi - mini);
            }
            else if(count == 1){
                ans[1] = ans[0] + ans[2] ;
                int mini = *min_element(ans.begin() , ans.end());
                int maxi = *max_element(ans.begin() , ans.end());
                min_range = min(min_range , maxi - mini);
            }
            else if(count == 2){
                ans[2] = ans[0] + ans[1] ;
                int mini = *min_element(ans.begin() , ans.end());
                int maxi = *max_element(ans.begin() , ans.end());
                min_range = min(min_range , maxi - mini);
            }
            count++;
        }
        return min_range ;
    
    }
};
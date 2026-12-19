class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        int n1 = nums.size() ;
        int n2 = target.size() ;
        vector<int> a = nums ;
        vector<int> b = target ;
        sort(a.begin(), a.end()) ;
        sort(b.begin(), b.end()) ;

        if(a != b){
            return 0 ;
        }

        int i = 0 ;
        while(i < n1 && nums[i] == target[i]){
            i++ ;
        }
        
        int j = n1 - 1 ;
        while(j > 0 && target[j - 1] >= target[j]){
            j-- ;
        }

        if(i == n1){
            return n1 - j ;
        }

        if(j > i){
            return 0 ;
        }
        
        return i - j + 1 ;
    }
};
class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.size() ;
        
        vector<int>ans(n) ;
        int j = n ;
        for(int i = n-1 ; i >= 0 ; i--){
            if(s[i] == c){
                ans[i] = 0 ;
                j=1;
            }
            else{
                ans[i] = j;
                j++;
            }
        }
        j = n ;
        for(int i = 0 ; i < n ; i++){
            if(s[i] == c){
                ans[i] = 0 ;
                j=1;
            }
            else{
                int mini = min(ans[i] , j) ;
                ans[i] = mini;
                j++;
            }
        }
        return ans ;
    }
};
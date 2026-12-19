class Solution {
public:
    int largestInteger(int n, int s) {
        if(n*9 < s) return -1 ;
        if(s==0) return 0 ;
        vector<int> vec(n,0);
        int i = 0 ;
        while (s>0){
            if(s>=9){
                vec[i]=9;
                i++;
                s = s -9 ;
            }
            else{
                vec[i]= s ;
                s = 0 ;
            }
        }
        int j = 1 ;
        int ans = 0 ;
        for(int i = n-1 ; i >= 0 ; i--){
            ans = ans + vec[i]*j;
            j = j * 10 ;
        }
        return ans ;
    }
};
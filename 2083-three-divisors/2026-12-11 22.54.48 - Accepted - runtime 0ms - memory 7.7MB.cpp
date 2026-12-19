class Solution {
public:
    bool isThree(int n) {
        int cnt = 0 ;
        for(int i = 0 ; i < n ; i++){
            if(n%(i+1) == 0){
                cnt++;
            }
            if(cnt>3){
                return false ;
            }
        }
        if(cnt==3){
            return true ;
        }
        else{
            return false ;
        }
    }
};
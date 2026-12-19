class Solution {
public:
    bool isPowerOfFour(int n) {
        if (n==1){return true ;}
        bool answer = false ;
        if (n<=0){return false ;}
        for (int i = 0 ; i < 30; i=i+2){
            if ((4<<i)==n) {
                answer = true ;
                break ;
            }
        }
        return answer ;
    }
};
class Solution {
public:
    bool isSameAfterReversals(int num) {
        if(num == 0 || num == 00 || num == 000 || num == 0000 || num == 00000 || num == 000000){
            return true ;
        }
        string dup = to_string(num) ;
        int n = dup.size() ;
        if(dup[n-1] == '0'){
            return false ;
        }
        return true ;
    }
};
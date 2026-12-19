class Solution {
public:
    bool judgeCircle(string moves) {
        int left = 0 ; 
        int right = 0 ; 
        int up = 0 ; 
        int down = 0 ;
        int n = moves.size() ;
        for(int i = 0 ; i < n ; i++) {
            if (moves[i] == 'L') left++ ;
            if (moves[i] == 'R') left-- ;
            if (moves[i] == 'U') up++ ;
            if (moves[i] == 'D') up-- ;
        }
        
        if (left == 0 && up == 0) {
            return true ;
        }
        else {
            return false ;
        }
    }
};
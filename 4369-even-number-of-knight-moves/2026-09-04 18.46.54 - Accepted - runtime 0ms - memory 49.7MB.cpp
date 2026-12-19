class Solution {
public:
    bool canReach(vector<int>& start, vector<int>& target) {
        int move1 = abs(start[0] - target[0]) ;
        int move2 = abs(start[1] - target[1]) ;
        if ( (move1+move2) % 2 == 1 ) {
            return false ;
        } 
        else{
            return true;
        }
    }
};
class Solution {
public:
    int minBishopMoves(vector<int>& source, vector<int>& target) {
        int SumSource = source[0] + source[1] ;
        int SumTarget = target[0] + target[1] ;
        if (SumSource % 2 != SumTarget % 2) {
            return -1 ;
        }
        if (SumSource == SumTarget){
            return 1 ;
        }
        if (abs(source[0]-target[0]) == abs(source[1]-target[1])){
            return 1 ;
        }
        return 2 ;
    }
};
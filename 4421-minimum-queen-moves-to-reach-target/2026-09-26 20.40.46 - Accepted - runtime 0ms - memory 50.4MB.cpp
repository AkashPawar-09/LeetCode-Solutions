class Solution {
public:
    int minQueenMoves(vector<int>& s, vector<int>& t) {
        int s1 = s[0];
        int s2 = s[1];
        int t1 = t[0];
        int t2 = t[1];
        if (s1 == t1 && s2 == t2) {
            return 0;
        }
        if (s1 == t1 || s2 == t2) {
            return 1;
        }
        if (abs(s1 - t1) == abs(s2 - t2)) {
            return 1;
        }
        return 2;
    }
};
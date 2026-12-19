class Solution {
public:
    int mirrorDistance(int n) {
        if(n<10){
            return 0 ;
        }
        string ans = to_string(n) ;
        reverse(ans.begin() , ans.end());
        int anss = stoi(ans) ;
        return abs(n-anss);
    }
};
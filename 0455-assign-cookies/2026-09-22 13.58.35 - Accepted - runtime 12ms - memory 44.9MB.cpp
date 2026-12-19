class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n1 = g.size() ;
        int n2 = s.size() ;
        int gs = 0 ; 
        int ss = 0 ; 
        int count = 0 ; 

        sort(g.begin() , g.end());
        sort(s.begin() , s.end());
        while(gs < n1 && ss < n2) {
            if(g[gs] <= s[ss]) {
                gs++;
                ss++;
                count++;
            }
            else {
                ss++;
            }
        }

        return count ;
    }
};
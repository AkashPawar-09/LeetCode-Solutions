class Solution {
public:
    bool hasAlternatingBits(int n) {
        string ans = bitset<32>(n).to_string() ;
        int start = ans.find('1'); 

        for(int i = start ; i < ans.size()-1 ; i++){
            if(ans[i] == ans[i+1]){
                return false ;
            }
        }
        return true ;
    }
};
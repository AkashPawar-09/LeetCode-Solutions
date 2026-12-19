class Solution {
public:
    bool checkString(string s) {
        int i = 0 ;
        while(i<s.size()){
            if(s[i] == 'b'){
                break ;
            }
            i++;
        }
        if(i==s.size()-1){
            return true ;
        }
        while(i<s.size()){
            if(s[i] == 'a'){
                return false ;
            }
            i++;
        }

        return true ;
    }
};
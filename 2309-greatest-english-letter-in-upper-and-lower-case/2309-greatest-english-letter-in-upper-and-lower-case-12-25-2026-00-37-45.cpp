class Solution {
public:
    string greatestLetter(string s) {
        int n = s.size() ;
        string upp = "" ;
        string low = "" ;

        for(int i = 0 ; i < n ; i++){
            char curr = s[i] ;
            char convertedLower = tolower(curr);
            char convertedUpper = toupper(curr);
            if(curr == convertedLower){
                low = low + curr ;
            }
            else{
                upp = upp + curr ;
            }
        }
        sort(upp.begin(), upp.end());
        sort(low.begin(), low.end());

        char maxChar = 0 ;

        for(int i = 0 ; i < low.size() ; i++){
            char curr1 = low[i] ;
            for(int j = 0 ; j < upp.size() ; j++){
                char curr2 = upp[j] ;
                if(toupper(curr1) == curr2){
                    maxChar = max(maxChar , curr2) ;
                }
            }
        }

        if(maxChar == 0) return "";
        return string(1, maxChar);
    }
};
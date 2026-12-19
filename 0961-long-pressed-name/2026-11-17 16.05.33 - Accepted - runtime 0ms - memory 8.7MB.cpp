class Solution {
public:
    bool isLongPressedName(string name, string type) {
        int n1 = name.size() ;
        int n2 = type.size() ;

        int i = 0 ; 
        int j = 0 ;

        while(j<n2){                            // while j is smaller than n2
            if(i < n1 && name[i] == type[j]) {
            // cheak for is name finished or not AND cheak match in both strings
                i++;                // forward i
                j++;                // forward j
            }
            else if(j > 0 && type[j] == type[j-1]) {
            // cheak if there is previous character in type AND repeting letters in type string 
                j++;                // move j forward
            }
            else {
                return false;       // if above 2 conditions are not satisfied return false 
            }
        }
        return i == n1 ;    // If all characters of name are matched (i = n1), return true; 
        // otherwise (i != n1), return false.
    }
};
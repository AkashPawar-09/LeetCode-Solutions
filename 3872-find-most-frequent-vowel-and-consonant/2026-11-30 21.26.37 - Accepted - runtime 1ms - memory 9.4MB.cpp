class Solution {
public:
    int maxFreqSum(string s) {
        int n = s.size() ;
        int maxi = 0 ;
        int a = 0 ;
        int e = 0 ;
        int ii = 0 ; 
        int o = 0 ;
        int u = 0 ;

        for(int i = 0 ; i < n ; i++){
            if(s[i] == 'a'){
                a++;
            }
            else if(s[i] == 'e'){
                e++;
            }
            else if(s[i] == 'i'){
                ii++;
            }
            else if(s[i] == 'o'){
                o++;
            }
            else if(s[i] == 'u'){
                u++;
            }
        }
        int vowel = max(a,e);
        vowel = max(vowel,ii);
        vowel = max(vowel,o);
        vowel = max(vowel,u);

        int hash[26] = {0};
        for (char c : s) {
            if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
                hash[c - 'a']++;
            }
        }

        int maxFreq = 0;
        for (int i = 0; i < 26; i++) {
            maxFreq = max(maxFreq, hash[i]);
        }

        return vowel + maxFreq;
    }
};
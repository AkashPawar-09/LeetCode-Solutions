class Solution {
public:
    int digitFrequencyScore(int n) {
        string s = to_string(n) ;
        int a1 = 0 ;
        int a2 = 0 ;
        int a3 = 0 ;
        int a4 = 0 ;
        int a5 = 0 ;
        int a6 = 0 ;
        int a7 = 0 ;
        int a8 = 0 ;
        int a9 = 0 ;
        
        for(int i = 0 ; i < s.size() ; i++){
            if(s[i] == '1'){
                a1++;
            }
            else if(s[i] == '2'){
                a2++;
            }
            else if(s[i] == '3'){
                a3++;
            }
            else if(s[i] == '4'){
                a4++;
            }
            else if(s[i] == '5'){
                a5++;
            }
            else if(s[i] == '6'){
                a6++;
            }
            else if(s[i] == '7'){
                a7++;
            }
            else if(s[i] == '8'){
                a8++;
            }
            else if(s[i] == '9'){
                a9++;
            }
        }
        
        int sum = a1*1 + a2*2 + a3*3 + a4*4 + a5*5 + a6*6 + a7*7 + a8*8 + a9*9 ;
        return sum ;
    }
};
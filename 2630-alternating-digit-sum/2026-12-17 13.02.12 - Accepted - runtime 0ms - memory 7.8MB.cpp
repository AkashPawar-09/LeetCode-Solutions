class Solution {
public:
    int alternateDigitSum(int n) {
        int sum = 0 ; 
        int len = 0 ;
        int dup = n ;
        while(dup > 0){
            len++;
            dup = dup/10;
        }
        cout << len ;

        if(len%2 == 0){
            int step = len ;
            while(n>0){
                int digit = n % 10 ;
                if(step % 2){
                    sum = sum + digit ;
                }
                else{
                    sum = sum - digit ;
                }
                step++;
                n = n/10 ;
            }
        }
        if(len%2 == 1){
            int step = len ;
            while(n>0){
                int digit = n % 10 ;
                if(step % 2){
                    sum = sum + digit ;
                }
                else{
                    sum = sum - digit ;
                }
                step++;
                n = n/10 ;
            }
        }
        return sum ;
    }
};
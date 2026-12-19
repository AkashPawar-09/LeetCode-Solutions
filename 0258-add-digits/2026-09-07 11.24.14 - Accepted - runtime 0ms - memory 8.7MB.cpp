class Solution {
public:
    int findsum (int s) {
        int sum = 0 ;
        while(s > 0){
            int digit = s % 10 ;
            sum = sum + digit ;
            s = s / 10 ;
        }
        return sum ;
    } 

    int addDigits(int num) {
        int s = num ;
        int answer = findsum(s) ;
        while ( answer >= 10 ) {
            answer = findsum(answer) ;

        }
        return answer ;
    }
};
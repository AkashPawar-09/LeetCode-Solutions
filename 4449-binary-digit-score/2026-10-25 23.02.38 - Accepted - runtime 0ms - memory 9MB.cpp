class Solution {
public:
    int calculateScore(int a, int b) {
        string s1 = bitset<7>(a).to_string();
        string s2 = bitset<7>(b).to_string();
        int sum1 = 0 ; 
        int sum2 = 0 ;
        for(int i = 0 ; i < s1.size() ; i++){
            int num = s1[i] - '0';
            sum1 = sum1 + num ;
        }
        for(int i = 0 ; i < s1.size() ; i++){
            int num = s2[i] - '0';
            sum2 = sum2 + num ;
        }
        if(sum1 >= sum2){
            return sum1*sum2 ;
        }
        return sum2/sum1 ;
    }
};
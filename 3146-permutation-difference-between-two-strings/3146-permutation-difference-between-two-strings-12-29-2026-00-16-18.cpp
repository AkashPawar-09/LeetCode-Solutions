class Solution {
public:
    int findPermutationDifference(string s1, string s2) {
        int n1 = s1.size() ;
        int n2 = s2.size() ;

        int sum = 0 ;
        for(int i = 0 ; i < n1 ; i++){
            for(int j = 0 ; j < n2 ; j++){
                if(s1[i] == s2[j]){
                    sum = sum + abs(i-j);
                }
            }
        }
        return sum ;
    }
};
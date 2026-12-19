class Solution {
public:
    int differenceOfSums(int n, int m) {
        int sum = 0 ;
        int AllSum = 0 ; 
        for(int i = 1 ; i <= n ; i++ ) {
            AllSum = AllSum + i ;
            if ((i % m) == 0 ) sum = sum + i ;
        }
        int diviByK = AllSum - sum ;
        return (diviByK - sum );
    }
};
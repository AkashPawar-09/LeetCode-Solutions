class Solution {
public:
    bool canTransform(vector<int>& s, vector<int>& t) {
        long long sum1 = 0 ; 
        long long sum2 = 0 ; 
        for(int i = 0 ; i < s.size() ; i++){
            sum1 = sum1 + s[i] ;
        }
        for(int j = 0 ; j < t.size() ; j++){
            sum2 = sum2 + t[j] ;
        }
        if(sum1 == sum2){
            return true ;
        }
        return false ;
    }
};
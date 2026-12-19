class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int> vec ;
        int ans = 0 ;
        int end = start + (n-1)*2 ;
        for(int i = start ; i <= end ; i = i + 2 ){
            vec.push_back(i);
        }
        for (int j = 0 ; j < vec.size() ; j++ ){
            ans = ans ^ vec[j] ;
        }
        return ans ;
    }
};
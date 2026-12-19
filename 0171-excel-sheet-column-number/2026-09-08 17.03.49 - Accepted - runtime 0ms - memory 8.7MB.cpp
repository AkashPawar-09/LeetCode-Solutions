class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n = columnTitle.size() ;
        int sum = int(columnTitle[0]) - 64 ;
        for(int i = 1; i < n; i++) {
            int current = columnTitle[i] - 'A' + 1;
            sum = sum * 26 + current;
        }
        return sum ;
    }
};
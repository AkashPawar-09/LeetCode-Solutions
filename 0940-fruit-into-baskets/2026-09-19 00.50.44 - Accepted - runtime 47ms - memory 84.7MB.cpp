class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size() ;
        int i = 0;
        int maxLength = 0 ;
        unordered_map<int, int> freq;

        for (int j = 0; j < n; j++) {
            freq[fruits[j]]++;
            while (freq.size() > 2) {
                freq[fruits[i]]--;
                if (freq[fruits[i]] == 0) {
                    freq.erase(fruits[i]);
                }
                i++;
            }
            maxLength = max(maxLength, j - i + 1);
        }
        return maxLength ;
    }
};
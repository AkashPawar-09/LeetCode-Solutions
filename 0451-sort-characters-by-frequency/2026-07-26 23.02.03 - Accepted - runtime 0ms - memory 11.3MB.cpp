class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;

        // Count frequency of each character
        for (char ch : s) {
            mp[ch]++;
        }

        // Store (character, frequency) pairs
        vector<pair<char, int>> vec;

        for (auto it : mp) {
            vec.push_back({it.first, it.second});
        }

        // Sort by frequency in descending order
        sort(vec.begin(), vec.end(),
            [](pair<char, int> a, pair<char, int> b) {
                return a.second > b.second;
            });

        // Build the answer
        string ans = "";

        for (auto it : vec) {
            ans.append(it.second, it.first);
        }

        return ans;
    }
};
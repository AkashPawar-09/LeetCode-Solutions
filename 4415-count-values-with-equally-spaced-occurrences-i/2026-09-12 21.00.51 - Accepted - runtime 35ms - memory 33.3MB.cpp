class Solution {
public:
    vector<vector<int>> countFrequencies(vector<int>& nums) {    
        int hash[100000 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        vector<vector<int>> result;
        for(int i = 0; i <= 100000; i++){
            if(hash[i] > 0){
                result.push_back({i, hash[i]});
            }
        }
        return result;
    }
    
    int findThirdOccurrenceIndex(vector<int>& vec, int target) {
        int count = 0;
        for (int i = 0; i < vec.size(); i++) {
            if (vec[i] == target) {
                count++;
                if (count == 3) {
                    return i; // Found the 3rd occurrence, return its index
                }
            }
        }
        return -1; // Return -1 if the element does not appear 3 times
    }
    
    int countSpecialIntegers(vector<int>& nums) {
        vector<int>vec = nums ;
        vector<vector<int>> ans = countFrequencies(vec) ;
        int answer = 0 ;
        for(auto &v : ans){
            if(v[1] == 3){

                int target = v[0];

                vector<int> anss;

                for(int i = 0; i < vec.size(); i++){
                    if(vec[i] == target){
                        anss.push_back(i);
                    }
                }

                int i = anss[0];
                int j = anss[1];
                int k = anss[2];

                if(j - i == k - j){
                    answer++;
                }
            }
        }
        return answer ;
    }
};
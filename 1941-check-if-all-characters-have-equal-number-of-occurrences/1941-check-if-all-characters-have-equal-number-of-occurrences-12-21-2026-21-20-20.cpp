class Solution {
public:
    vector<int> countFrequencies(string nums) {    
        int hash[1000 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        vector<int> result;
        for(int i = 0; i <= 1000; i++){
            if(hash[i] > 0){
                result.push_back(hash[i]);
            }
        }
        return result;
    }

    bool areOccurrencesEqual(string s) {
        vector<int>vec = countFrequencies(s);
        bool dup = true ;
        for(int i = 0 ; i < vec.size()-1 ; i++){
            if(vec[i] != vec[i+1]){
                dup = false ;
                break ;
            }
        }
        if(dup){
            return true;
        }
        return false ;
    }
};
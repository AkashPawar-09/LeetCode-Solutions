class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for(char ch : s) {
            freq[ch]++;
        }

        vector<int>vec ;
        for (auto p : freq) {
            vec.push_back(p.second) ;
        }

        sort(vec.begin() , vec.end() , greater<>());

        int j = 0 ;
        for(int i = 0 ; i < vec.size() ; i++){
            if(k <= 0){
                break ;
            }
            j++;
            k--;
        }

        int sum = 0 ; 
        while(j < vec.size()){
            sum = sum + vec[j] ;
            j++;
        }

        return sum ;
    }
};
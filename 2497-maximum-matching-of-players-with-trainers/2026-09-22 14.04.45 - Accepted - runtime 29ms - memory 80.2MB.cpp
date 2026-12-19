class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        int n1 = players.size() ;
        int n2 = trainers.size() ;
        int count = 0 ;
        int ps = 0 ; 
        int ts = 0 ;
        sort(players.begin() , players.end());
        sort(trainers.begin() , trainers.end());

        while(ps < n1 && ts < n2){
            if(players[ps] <= trainers[ts]){
                ps++;
                ts++;
                count++;
            }
            else{
                ts++;
            }
        }
        return count ;
    }
};
class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        long long time = requests[0];
        int k = requests.size();
        for (int i = 0 ; i < k-1 ; i++){
            time += abs(requests[i]-requests[i+1]);
        }
        return time ;
    }
};
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size() ;

        int gs = gas.size() ;
        int cs = cost.size() ;
        int g_sum = 0 ;
        int c_sum = 0 ;

        for(int j = 0 ; j < n ; j++){
            g_sum = g_sum + gas[j];
            c_sum = c_sum + cost[j];
        }
        if(g_sum < c_sum) {
            return -1 ;
        }

        int total_diff = 0 ;
        int tank = 0 ;
        int start = 0 ;
        for(int i = 0 ; i < n ;i++){
            total_diff = total_diff + gas[i] - cost[i] ;
            tank = tank + gas[i] - cost[i] ;
            if(tank < 0){
                start = i+1 ;
                tank = 0 ;
            }
        }

        return start ;
    }
};
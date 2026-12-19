class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<int>arr;
        vector<int>dep;
        int n = intervals.size();
        for(int i = 0 ; i < n ; i++){
            arr.push_back(intervals[i][0]);
            dep.push_back(intervals[i][1]);
        }
        if(n == 0) return 0;
        sort(arr.begin(), arr.end());
        sort(dep.begin(), dep.end());
        int count = 1;
        int i = 1;
        int j = 0;
        int maxCount = 1;
        while(i < n && j < n){
            if(arr[i] <= dep[j]){
                count++;
                i++;
            }
            else{
                count--;
                j++;
            }
            maxCount = max(maxCount, count);
        }
        return maxCount;
    }
};
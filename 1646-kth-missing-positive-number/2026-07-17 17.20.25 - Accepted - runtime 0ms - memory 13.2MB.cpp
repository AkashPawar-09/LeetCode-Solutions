class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int num=0;
        for(int i=0;i<arr.size();i++){
            num++;
            if(arr[i]!=num){
                k--;
                i--;
            }
            if(k==0) break;
        }
        return num+k;
    }
};
class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n = arr.size() ;
        int sum = 0 ; 
        for(int i = 0 ; i < k ; i++){
            sum = sum + arr[i] ;
        }
        int count = 0 ; 
        int window_avg = sum/k ;
        if (window_avg >= threshold){
            count++;
        }
        for(int j = k ; j < n ; j++) {
            sum = sum + arr[j] - arr[j - k];
            window_avg = sum / k;
            if(window_avg >= threshold){
                count++ ;
            }
        }
        return count ;

    }
};
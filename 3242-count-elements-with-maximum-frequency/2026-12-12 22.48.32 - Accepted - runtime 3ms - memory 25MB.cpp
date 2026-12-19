/*
Input: arr[] = {10,5,10,15,10,5};
Output: 10  3
        5   2
        15  1
Explanation: 10 occurs 3 times in the array
5 occurs 2 times in the array
15 occurs 1 time in the array

Input: arr[] = {2,2,3,4,4,2};
Output: 2  3
	    3  1
        4  2

*/
class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int hash[1000 + 1] = {0};
        for(int x : nums){
            hash[x]++;
        }
        vector<int>result;
        for(int i = 0; i <= 1000; i++){
            if(hash[i] > 0){
                result.push_back(hash[i]);
            }
        }           
        sort(result.rbegin(), result.rend());

        int sum = result[0] ;
        for(int i = 1 ; i < result.size() ; i++){
            if(result[0] == result[i]){
                sum = sum + result[i] ;
            }
            else{
                break ;
            }
        }
        return sum;
    }
};
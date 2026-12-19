class Solution {
public:
    string convertDateToBinary(string date) {
        int year = stoi(date.substr(0, 4));
        int month = stoi(date.substr(5, 2));
        int day = stoi(date.substr(8, 2));

        string bin1 = bitset<12>(year).to_string(); 
        bin1.erase(0, bin1.find_first_not_of('0'));

        string bin2 = bitset<8>(month).to_string(); 
        bin2.erase(0, bin2.find_first_not_of('0'));
   
        string bin3 = bitset<8>(day).to_string(); 
        bin3.erase(0, bin3.find_first_not_of('0'));

        string ans = "" ;
        ans = bin1 + "-" + bin2 + "-" + bin3 ;

        return ans ;
    }
};
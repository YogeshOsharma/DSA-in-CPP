class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
       string s = "";
       for(int x : nums)
       {
        s+=to_string(x);
       } 
       int count = 0;
       for(char c : s)
       {
        if(c==digit+48) count++;
       }
       return count;
    }
};
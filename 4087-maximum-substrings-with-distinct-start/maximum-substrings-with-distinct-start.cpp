class Solution {
public:
    int maxDistinct(string s) {
        int n = s.length();
        vector<int> freq(26);
        for(char c : s)
        {
            freq[c-'a']++;
        }
        int count = 0;
        for(int i=0;i<26;++i)
        {
            if(freq[i]!=0) count++;
        }
        return count;
    }
};
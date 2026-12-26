class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int n = strs.size();
        int m = strs[0].length();
        int j = 0;
        int i = 0;
        int count = 0;
        while(m--)
        {
            int x = n;
            string ans = "";
            while(x--)
            {
                string s = strs[i++];
                ans += s[j];
            }
            j++;
            i=0;
            if(!is_sorted(ans.begin(),ans.end())) count++;
        }
        return count;
        
    }
};
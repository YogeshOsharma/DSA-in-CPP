class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int n = strs.size();
        int m = strs[0].length();
        int j = 0;
        int i = 0;
        vector<string> res;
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
            res.push_back(ans);
        }
        int count = 0;
        for(string s : res)
        {
            if(!is_sorted(s.begin(),s.end())) count++;
        }
        return count;
    }
};
class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& gs) {
        int n = gs.size();
        vector<vector<int>> ans;
        for(int i = 0;i<n;++i)
        {
            if(gs[i]==0) continue;
            int x = gs[i];
            vector<int>v;
            int j = i;
            while(v.size()<x &&j<n)
            {
                if(gs[j]==x)
                {
                    v.push_back(j);
                    gs[j]=0;
                }
                j++;
            }
            ans.push_back(v);
        }
        return ans;
    }
};
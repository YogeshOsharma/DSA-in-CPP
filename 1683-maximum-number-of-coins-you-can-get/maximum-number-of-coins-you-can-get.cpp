class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end(),greater<int>());
        for(int i : piles)
        {
            cout<<i<<" ";
        }
        int n = piles.size()/3;
        int i = 1;
        int ans = 0;
        while(n--)
        {
            ans += piles[i];
            i+=2;
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> vp , vn , res;
        for(int x : nums)
        {
            if(x>0) vp.push_back(x);
            else vn.push_back(x);
        }
        for(int i=0;i<nums.size()/2;++i)
        {
            res.push_back(vp[i]);
            res.push_back(vn[i]);
        }
        return res;
    }
};
class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        int less = 0 , equal = 0;
        for(int i : nums)
        {
            if(i<pivot) less++;
            else if(i==pivot) equal++;
        }
        vector<int> ans(n);
        int i = 0 , j = less , k = less+equal;
        for(int x : nums)
        {
            if(x<pivot) ans[i++]=x;
            else if(x==pivot) ans[j++]=x;
            else ans[k++]=x;
        }
        return ans;
    }
};
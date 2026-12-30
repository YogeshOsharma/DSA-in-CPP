class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans;
        int n = arr.size();
        int i = 1;
        int p =0;
        while(k--)
        {
            ans = "";
            for(int j=p;j<n;++j)
            {
                bool flag = true;
                for(int k=0;k<n;++k)
                {
                    if(arr[k]==arr[j] && j!=k)
                    {
                        flag = false;
                        break;
                    }
                }
                if(flag)
                {
                    ans = arr[j];
                    p=j+1;
                    break;
                }
                else p++;
            }
        }
        return ans;
    }
};
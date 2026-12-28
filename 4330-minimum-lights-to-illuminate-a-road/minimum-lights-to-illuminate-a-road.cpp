class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>vec(n+1,0);
        int i = 0;
        for(int i=0;i<n;++i)
        {

            if(lights[i]>0)
            {
                int a = max(0, i - lights[i]);
                int b = min(n - 1, i + lights[i]);
                vec[a]++;
                vec[b+1]--;
            }
        }
        int sum = 0;
        int count = 0;
        int covered = -1;
        for(int i=0;i<n;++i)
        {
            sum+=vec[i];
            if(sum==0 && i>covered)
            {
                count++;
                covered = min(n-1,i+2);
            }
        }
        return count;
    }
};
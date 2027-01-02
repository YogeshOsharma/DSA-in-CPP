class Solution {
public:
    int secondHighest(string s) {
       vector<int> res(10,0);
       for(char c : s)
       {
        if(c>='0' && c<='9') res[c-'0']++;
       }
       bool flag = false;
       for(int i=9;i>=0;--i)
       {
        if(res[i]>0)
        {
            if(flag) return i;
            flag = true;
        }
       }
       return -1;
    }
};
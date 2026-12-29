class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int g=0 , p=0 , m=0;
        int gi=-1 , pi=-1 , mi=-1;
        int gp=0 , pp=0, mp=0;
        string res="";
        for(string s : garbage)
        {
            res += s;
        }
        for(int i=0;i<res.length();++i)
        {
            if(res[i]=='G') g++;
            else if(res[i]=='P') p++;
            else m++;
        }
        for(int i=garbage.size()-1;i>=0;--i)
        {
            if(gi>=0 && pi>=0 && mi>=0) break;
            if(garbage[i].contains('G') && gi==-1) gi=i;
            if(garbage[i].contains('P') && pi==-1) pi=i;
            if(garbage[i].contains('M') && mi==-1) mi=i;
        }
        for(int i=0;i<gi;++i)
        {
            gp+=travel[i];
        }
        for(int i=0;i<pi;++i)
        {
            pp+=travel[i];
        }
        for(int i=0;i<mi;++i)
        {
            mp+=travel[i];
        }
        int ans = g+gp+p+pp+m+mp;
        return ans;
    }
};
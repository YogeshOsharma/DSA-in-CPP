class Solution {
public:
    string sortVowels(string s) {
        string res = "";
        for(char c : s)
        {
            if(c=='a' || c=='A' || c=='e' || c=='E' || c=='i' || c=='I' || c=='o' || c=='O' || c=='u' || c=='U')
            {
                res+=c;
            }        
        }
        sort(res.begin(),res.end());
        int j=0;
        for(int i=0;i<s.length();++i)
        {
            char c = s[i];
            if(c=='a' || c=='A' || c=='e' || c=='E' || c=='i' || c=='I' || c=='o' || c=='O' || c=='u' || c=='U')
            {
                s[i]=res[j++];
            }  
        }
        return s;
    }
};
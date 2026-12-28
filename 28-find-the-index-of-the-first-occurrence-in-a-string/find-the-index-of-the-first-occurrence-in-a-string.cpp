class Solution {
public:
    int strStr(string haystack, string needle) {
        if(needle == haystack) return 0;
        int n = haystack.size() - needle.size()+1;
        string s;
        for(int i = 0; i < n; i++){
            if(haystack[i] == needle[0]){
                s = haystack.substr(i,needle.size());
                if(s == needle) return i;
            }
        }
        return -1;
    }
};
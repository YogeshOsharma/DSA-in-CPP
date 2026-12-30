class Solution {
public:
    string reversePrefix(string word, char ch) {
        int n = word.length();
        int i=0;
        int j=0;
        while(i<n && word[i]!=ch) i++;
        if(i==n) return word;
        while(j<i)
        {
            swap(word[i],word[j]);
            i--;
            j++;
        }
        return word;

    }
};
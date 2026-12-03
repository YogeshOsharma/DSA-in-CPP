class Solution {
public:
    string winningPlayer(int x, int y) {
        string s = "Bob";
        while(x>=1 && y>=4)
        {
            x--;
            y-=4;
            if(s=="Bob") s="Alice";
            else if(s=="Alice") s="Bob";
        }
        return s;
    }
};
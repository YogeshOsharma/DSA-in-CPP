class Solution {
public:
    string frequencySort(string s) {
        vector<int> freq(128, 0);
        for (char c : s) freq[c]++;

        priority_queue<pair<int, char>> pq;
        for (int i = 0; i < 128; ++i)
            if (freq[i] > 0)
                pq.push({freq[i], (char)i});

        string ans;
        while (!pq.empty()) {
            auto [f, c] = pq.top();
            pq.pop();
            ans.append(f, c);
        }
        return ans;
    }
};
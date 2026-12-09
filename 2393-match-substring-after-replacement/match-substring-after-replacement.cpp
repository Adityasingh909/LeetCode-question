class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool isPossible[128][128] = {false};
        for(auto& it : mappings) isPossible[it[0]][it[1]] = true;
        for(int k = 0; k < 127; k++) isPossible[k][k] = true;
        int n = s.size(), m = sub.size();
        for(int i = 0; i + m <= n; i++) {
            bool match = true;
            for(int j = 0; j < m; j++) {
                if(!isPossible[sub[j]][s[i+j]]) {
                    match = false;
                }
            }
            if(match) return true;
        }
        return false;
    }
};
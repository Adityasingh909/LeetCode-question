class Solution {
public:
    string decryptMessage(string s) {
        string ans;
        int i = 0, n = s.size();
        while(i < n) {
            string temp;
            while(i < n && s[i] != '#') temp += s[i++];
            i++;
            long long shift = 0;
            while(i < n && s[i] != ' ') shift = shift * 10 + s[i++] - '0';
            shift %= 26;
            for(auto& it : temp) {
                int x = it - 'a';
                x -= shift;
                x = (x + 26) % 26;
                it = x + 'a';
            }
            ans += temp + " ";
            i++;
        }
        ans.pop_back();
        return ans;
    }
};
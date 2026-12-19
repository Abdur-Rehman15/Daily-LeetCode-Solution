class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        if (s.starts_with(words[0])) {
            string res = "";
            int k = 0, n = s.size();
            for (string word : words) {
                if (k == n) return false;
                res += word;
                if (res == s) return true;
                k++;
            }
        }
        return false;
    }
};

class Solution {
public:
    string resultingString(string s) {
        stack<char> x;
        for (char a : s) {
            bool popped = false;
            if (!x.empty()) {
                char b = x.top();
                if (a + 1 == b || a - 1 == b || a == 'a' && b == 'z' ||
                    a == 'z' && b == 'a') {
                    popped = true;
                    x.pop();
                }
            }
            if (!popped) x.push(a);
        }
        string res = "";
        while (!x.empty()) {
            char a = x.top();
            x.pop();
            res += a;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};

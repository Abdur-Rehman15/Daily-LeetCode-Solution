class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(27, 0);
        int unique = 0;
        for (char x : s) {
            int i = x - 'a';
            if (count[i] == 0) unique++;
            count[i]++;
        }
        sort(count.begin(), count.end(), [](int a, int b) {
            if (a == 0) return false;
            if (b == 0) return true;
            return a < b;
        });
        int res = 0;
        for (int i = 0; i < unique - k; i++) {
            res += count[i];
        }
        return res;
    }
};

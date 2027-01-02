class Solution {
public:
    int secondHighest(string s) {
        int _max = -1, _smax = -1;
        bool isFirst = true;
        for (char x : s) {
            if (x >= '0' && x <= '9') {
                int num = x - '0';
                if (num > _max) {
                    _smax = _max;
                    _max = num;
                } else if (_max > num && num > _smax) {
                    _smax = num;
                }
            }
        }
        return (_max != _smax) ? _smax : -1;
    }
};

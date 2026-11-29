class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans = 0;

        reverse(columnTitle.begin(), columnTitle.end());

        int base = 26, i = 0;
        for(auto ch : columnTitle){
            ans += (ch - 'A' + 1) * pow(base, i);
            i++;
        }

        return ans;
    }
};

/*
A = ("A" - 'A' + 1) * 26^0
ZY = ("Y" - 'A' + 1) * 26^0 + ("Z" - 'A' + 1) * 26^1
    = 25 + 26 x 26
*/
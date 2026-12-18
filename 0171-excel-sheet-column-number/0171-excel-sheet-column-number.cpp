class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans = 0;

        for (int i = 0; i < columnTitle.size(); i++) {
            int value = columnTitle[i] - 'A' + 1;   // letter ko number banao
            ans = ans * 26 + value;                  // purana * 26 + naya
        }

        return ans;
    }
};
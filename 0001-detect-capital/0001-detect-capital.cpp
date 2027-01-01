class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        if (n == 1) return true;
        int capital = 0, small = 0;

        for (char ch : word) {
            if (int(ch) >= 65 && int(ch) <= 90) capital++;
            else small++;
        }

        if (capital == 0 || small == 0) return true;
        if (capital == 1 && int(word[0]) >= 65 && int(word[0]) <= 90) return true;
        return false;
    }
};
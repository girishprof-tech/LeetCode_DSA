class Solution {
public:
    string maskPII(string s) {
        int n = s.length();
        string ans = "";

        if (isalpha(s[0])) {
            ans += tolower(s[0]);
            ans += "*****";

            int i = 0;
            while (s[i] != '@') i++;
            ans += tolower(s[i - 1]);

            while (i < n) {
                ans += tolower(s[i]);
                i++;
            }
        }
        else {
            string digits = "";
            for (int i = 0; i < n; i++) if (isdigit(s[i])) digits += s[i];

            int country = digits.size() - 10;
            if (country > 0) ans = "+" + string(country, '*') + "-";

            ans += "***-***-";
            ans += digits.substr(digits.size() - 4);
        }

        return ans;
    }
};
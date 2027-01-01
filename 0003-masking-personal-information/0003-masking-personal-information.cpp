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
            int digits = 0;
            for (int i = 0; i < n; i++) if (isdigit(s[i])) digits++;

            int country = digits - 10;
            string last = "";

            int i = n - 1;
            while (true) {
                if (isdigit(s[i])) last += s[i];
                if (last.size() == 4) break;
                i--;
            }
            reverse(last.begin(), last.end());

            if (country == 0) ans += "***-***-";
            else if (country == 1) ans += "+*-***-***-";
            else if (country == 2) ans += "+**-***-***-";
            else ans += "+***-***-***-";

            ans += last;
        }

        return ans;
    }
};
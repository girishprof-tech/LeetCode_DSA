class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        int n = s.length(), cnt = 0;
        for (char& ch : s)
            cnt += (ch != '-');

        if (cnt == 0) return "";
        int start = cnt % k, i = 0;
        string ans = "";

        while (ans.size() < start) {
            if (isdigit(s[i]))
                ans += s[i];
            else if (isalpha(s[i]))
                ans += toupper(s[i]);
            i++;
        }
        if (ans.size())
            ans += '-';

        cnt = 0;
        while (i < n) {
            if (isdigit(s[i]))
                ans += s[i], cnt++;
            else if (isalpha(s[i]))
                ans += toupper(s[i]), cnt++;
            i++;

            if (cnt == k)
                ans += '-', cnt = 0;
        }

        ans.pop_back();
        return ans;
    }
};
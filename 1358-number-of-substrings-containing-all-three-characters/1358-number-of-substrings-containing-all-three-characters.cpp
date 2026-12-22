class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.length();
        int a = 0, b = 0, c = 0;
        int ans = 0;
        int i = 0, j = 0;

        while (j < n) {
            if (s[j] == 'a') a++;
            else if (s[j] == 'b') b++;
            else c++;

            if (a && b && c) {

                while (a && b && c) {
                    if (s[i] == 'a') a--;
                    else if (s[i] == 'b') b--;
                    else c--;

                    ans += n - j;
                    i++;
                }
            }

            j++;
        }

        return ans;
    }
};
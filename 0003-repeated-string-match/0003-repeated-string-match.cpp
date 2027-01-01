class Solution {
public:
    int repeatedStringMatch(string a, string& b) {
        if (a.size() == 0) return -1;
        if (b.size() == 0) return 0;

        int cnt = 1;
        string repeated = a;
        while (repeated.size() < b.size()) {
            repeated += a;
            cnt++;
        }

        cout << repeated << " " << b << endl;

        if (repeated.find(b) != string::npos) return cnt;

        repeated += a;
        cnt++;
        cout << repeated << " " << b << endl;

        if (repeated.find(b) == string::npos) return -1;
        return cnt;
    }
};
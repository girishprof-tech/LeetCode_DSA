class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        string sub = s.substr(1, s.length()-1) + s.substr(0, s.length()-1);
        return sub.find(s) != string::npos;
    }
};
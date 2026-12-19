class Solution {
public:
    bool checkValidString(string s) {
        int maxOpen = 0, minOpen = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                maxOpen++;
                minOpen++;
            }
            else if (s[i] == ')') {
                maxOpen--;
                minOpen--;

                if (maxOpen < 0) return false;
            }
            else {
                maxOpen++;
                minOpen--;
            }

            if (minOpen < 0) minOpen = 0;
        }
        
        return minOpen == 0;
    }
};
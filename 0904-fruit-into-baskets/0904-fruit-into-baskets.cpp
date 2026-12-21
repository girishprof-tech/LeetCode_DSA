class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int maxLen = 0;
        int l = 0, r = 0;
        int first = -1, second = -1;
        int firstLast = -1, secondLast = -1;
        
        while(r < n) {
            if (first == -1 && fruits[r] != second) first = fruits[r];
            else if (second == -1 && fruits[r] != first) second = fruits[r];

            if (fruits[r] == first) firstLast = r;
            else if (fruits[r] == second) secondLast = r;
            else {
                if (firstLast > secondLast) {
                    l = secondLast + 1;
                    second = fruits[r];
                    secondLast = r;
                }
                else {
                    l = firstLast + 1;
                    first = fruits[r];
                    firstLast = r;
                }
            }

            maxLen = max(maxLen, r - l + 1);
            r++;
        }

        return maxLen;
    }
};
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        queue<int> q;

        int l = 0, maxLen = 0;
        for (int r = 0; r < n; r++) {
            if (nums[r] == 0) {
                if (k == 0) {
                    l = r + 1;
                }
                else if (q.size() >= k) {
                    l = q.front() + 1;
                    q.pop();
                    q.push(r);
                }
                else q.push(r);
            }

            maxLen = max(maxLen, r - l + 1);
        }

        return maxLen;
    }
};
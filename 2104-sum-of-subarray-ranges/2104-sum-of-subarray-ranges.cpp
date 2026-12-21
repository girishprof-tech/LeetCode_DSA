class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        stack<int> st1;
        stack<int> st2;
        vector<int> nextMax(n), prevMax(n), nextMin(n), prevMin(n);

        for (int i = 0; i < n; i++) {
            while (!st1.empty() && nums[i] >= nums[st1.top()]) st1.pop();
            while (!st2.empty() && nums[i] <= nums[st2.top()]) st2.pop();

            prevMax[i] = st1.empty() ? -1 : st1.top();
            prevMin[i] = st2.empty() ? -1 : st2.top();

            st1.push(i);
            st2.push(i);
        }

        while (!st1.empty()) st1.pop();
        while (!st2.empty()) st2.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st1.empty() && nums[i] > nums[st1.top()]) st1.pop();
            while (!st2.empty() && nums[i] < nums[st2.top()]) st2.pop();

            nextMax[i] = st1.empty() ? n : st1.top();
            nextMin[i] = st2.empty() ? n : st2.top();

            st1.push(i);
            st2.push(i);
        }

        long long maxi = 0, mini = 0;
        for (int i = 0; i < n; i++) {
            maxi += 1LL * (nextMax[i] - i) * (i - prevMax[i]) * nums[i];
            mini += 1LL * (nextMin[i] - i) * (i - prevMin[i]) * nums[i];
        }

        return maxi - mini;
    }
};
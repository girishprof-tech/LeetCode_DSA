class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int num = 0;
        for (int i : nums) {
            num ^= i;
        }
        
        if (num != INT_MIN) num = (num & (num - 1)) ^ num;

        int first = 0, second = 0;
        
        for (int n : nums) {
            if (n & num) first ^= n;
            else second ^= n;
        }

        return {first, second};
    }
};
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
        if (n % groupSize != 0) return false;

        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[hand[i]]++;
        }

        for (auto& [x, freq] : mpp) {
            if (mpp.find(x - 1) != mpp.end()) continue;

            int start = x;
            while (mpp.find(start) != mpp.end()) {
                int cnt = mpp[start];

                if (cnt > 0) {
                    for (int i = 0; i < groupSize; i++) {
                        auto it = mpp.find(start + i);

                        if (it == mpp.end() || it->second < cnt) return false;
                        
                        it->second -= cnt;
                    }
                }

                start++;
            }
        }

        return true;
    }
};
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
        if (n % groupSize != 0) return false;

        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            mpp[hand[i]]++;
        }

        priority_queue<int, vector<int>, greater<int>> pq;
        for (auto it : mpp) {
            pq.push(it.first);
        }

        while (!mpp.empty()) {
            int last = -1;
            vector<int> temp;

            for (int i = 0; i < groupSize; i++) {
                mpp[pq.top()]--;

                if (last == -1) last = pq.top();
                else if (pq.top() != last + 1) return false;

                if (mpp[pq.top()] == 0) mpp.erase(pq.top());
                else temp.push_back(pq.top());

                last = pq.top();
                pq.pop();
            }

            for (int i : temp) {
                pq.push(i);
            }
        }

        return true;
    }
};
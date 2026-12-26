class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> hash(100, 0);
        for (int i=0; i<n; i++){
            if (hash[bulbs[i]-1] == 0) hash[bulbs[i]-1] = 1;
            else hash[bulbs[i]-1] = 0;
        }

        vector<int> ans;
        for (int i=0; i<100; i++) {
            if (hash[i]) ans.push_back(i+1); 
        }
        return ans;
    }
};
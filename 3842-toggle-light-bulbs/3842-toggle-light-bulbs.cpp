class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();

        bool hash[100] = {false};

        for (int x : bulbs){
            hash[x-1] = !hash[x-1];
        }

        vector<int> ans;
        for (int i=0; i<100; i++) {
            if (hash[i]) ans.push_back(i+1); 
        }
        return ans;
    }
};
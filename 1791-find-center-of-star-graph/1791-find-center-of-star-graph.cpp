class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int one = edges[0][0], two = edges[0][1];

        if (edges[1][0] == one || edges[1][0] == two) return edges[1][0];
        return edges[1][1];
    }
};
class Solution {
public:
    void recr(vector<vector<int>>& image, int r, int c, int color, int target) {
        if (image[r][c] != target) return;
        image[r][c] = color;

        if (r > 0) recr(image, r - 1, c, color, target);
        if (r < image.size() - 1) recr(image, r + 1, c, color, target);
        if (c > 0) recr(image, r, c - 1, color, target);
        if (c < image[0].size() - 1) recr(image, r, c + 1, color, target);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int target = image[sr][sc];
        if (target == color) return image;

        recr(image, sr, sc, color, target);
        return image;
    }
};
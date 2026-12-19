class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int max1 = 0;

        while (l < r) {
            int h = min(height[l], height[r]);  
            int w = r - l;                   
            int a = h * w;                     

            max1 = max(max1, a);

            if (height[l] < height[r])
                l++;
            else
                r--;
        }

        return max1;
    }
};
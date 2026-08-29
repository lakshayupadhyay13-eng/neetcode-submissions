class Solution {
   public:
    int trap(vector<int>& height) {
        if(height.size()<3)return 0;
        int i = 1;
        int j = height.size() - 2;

        while (height[i] >= height[i - 1]) {
            i++;
            if (i == height.size()-1) return 0;
        }

        while (height[j] >= height[j + 1]) {
            j--;
            if (j < i) return 0;
        }

        int Area = 0;

        while (i<=j) {
            while (height[i] == height[i - 1] && i<=j) {
                i++;
            }
            if(i>j)break;
            int lastheight = i - 1;
            int k = i;
            while (height[k] < height[lastheight] && k <= j + 1) {
                k++;
                if (k == j + 2) break;
            }
            if (k == j + 2) {
                int nextlargest = i;
                for (int r = i; r <= j + 1; r++) {
                    if (height[r] > height[nextlargest]) nextlargest = r;
                }

                int length = height[nextlargest];

                while (i < nextlargest) {
                    Area += length - height[i++];
                }
                i++;
            } else {
                int length = height[lastheight];
                while (i < k) {
                    Area += length - height[i++];
                }
                i++;
            }
        }

        return Area;
    }
};

class KthLargest {
   private:
    int k;
    vector<int> H;

   public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;

        for (int i : nums) {
            H.push_back(i);
            int index = H.size() - 1;
            while (index > 0 && H[(index - 1) / 2] > H[index]) {
                int temp = H[index];
                H[index] = H[(index - 1) / 2];
                H[(index - 1) / 2] = temp;
                index = (index - 1) / 2;
            }
            if (H.size() > k) {
                H[0] = H[k];
                H.pop_back();
                int i = 0;
                int j = 2 * i + 1;
                if (j + 1 < H.size() && H[j + 1] < H[j]) j = j + 1;
                while (j < H.size() && H[i] > H[j]) {
                    int temp = H[i];
                    H[i] = H[j];
                    H[j] = temp;

                    i = j;
                    j= 2*i + 1;
                    if (j + 1 < H.size() && H[j + 1] < H[j]) j = j + 1;
                }
            }
        }
    }

    int add(int val) {
        H.push_back(val);
        int index = H.size() - 1;
        while (index > 0 && H[(index - 1) / 2] > H[index]) {
            int temp = H[index];
            H[index] = H[(index - 1) / 2];
            H[(index - 1) / 2] = temp;
            index = (index - 1) / 2;
        }
        if (H.size() > k) {
            H[0] = H[k];
            H.pop_back();
            int i = 0;
            int j = 2 * i + 1;
            if (j + 1 < H.size() && H[j + 1] < H[j]) j = j + 1;
            while (j < H.size() && H[i] > H[j]) {
                int temp = H[i];
                H[i] = H[j];
                H[j] = temp;

                i = j;
                j=2*i + 1;
                if (j + 1 < H.size() && H[j + 1] < H[j]) j = j + 1;
            }
        }

        return H[0];
    }
};

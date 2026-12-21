class Solution {
public:
    int countLargestGroup(int n) {
        int cnt[37] = {0};
        int maxSize = 0;

        for (int i = 1; i <= n; ++i) {
            int x = i, sum = 0;
            while (x > 0) {
                sum += x % 10;
                x /= 10;
            }
            cnt[sum]++;
            if (cnt[sum] > maxSize) {
                maxSize = cnt[sum];
            }
        }

        int groups = 0;
        for (int s = 1; s < 37; ++s) {
            if (cnt[s] == maxSize) {
                groups++;
            }
        }
        return groups;
    }
};
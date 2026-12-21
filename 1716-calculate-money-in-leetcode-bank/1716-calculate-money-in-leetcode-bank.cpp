class Solution {
public:
    int totalMoney(int n) {
        int ans = 0;
        int weekStart = 1;

        while (n > 0) {
            int daysInWeek = min(n, 7);
            for (int d = 0; d < daysInWeek; d++) {
                ans += weekStart + d;
            }
            n -= daysInWeek;
            weekStart++;
        }
        return ans;
    }
};
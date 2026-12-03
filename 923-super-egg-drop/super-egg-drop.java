class Solution {
    public int superEggDrop(int k, int n) {
        int[][] dp = new int[k + 1][n + 1];
        for (int j = 1; j <= n; j++) {
            dp[1][j] = j;
        }

        for (int e = 2; e <= k; e++) {
            for (int j = 1; j <= n; j++) {
                int lo = 1, hi = j; // predicate is true at x = j (B = dp[e][0] = 0)
                while (lo < hi) {
                    int mid = lo + (hi - lo) / 2;
                    int broke = dp[e - 1][mid - 1]; // A(mid)
                    int surv = dp[e][j - mid];      // B(mid), same row, already computed
                    if (broke < surv) lo = mid + 1; // A still below B -> move right
                    else hi = mid;                  // A >= B -> crossing is here or to the left
                }
                int ans = 1 + Math.max(dp[e - 1][lo - 1], dp[e][j - lo]);
                if (lo > 1) { // also try the floor just before the crossing
                    ans = Math.min(ans, 1 + Math.max(dp[e - 1][lo - 2], dp[e][j - lo + 1]));
                }
                dp[e][j] = ans;
            }
        }
        return dp[k][n];
    }
}
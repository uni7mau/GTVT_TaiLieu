    for (int i = 0; i <= n+1; i++) {
        dp[i][0] = 0;
    }
    for (int i = 0; i <= mxQty; i++) {
        dp[0][i] = 0;
    }
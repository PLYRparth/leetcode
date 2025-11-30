#include<iostream>
using namespace std;
// we have a array of wine prices, we can sell only from right corner or left corner 
// profit = sum of rate of bottle * day number ( can sell one bottle a day)

// normal recursion approach
// T.C : 2^N
int maxProfit(int* prices, int l, int r, int day = 1)
{
    if(l > r){
        return 0;
    }

    int leftBechiToh = prices[l] * day + maxProfit(prices, l+1, r, day+1);
    int rightBechiToh = prices[r] * day + maxProfit(prices, l, r-1, day+1);
    return max(leftBechiToh, rightBechiToh);
}

// dynamic approach
// T.C : N^2
int topDown(vector<vector<int>> &dp, int* prices, int l, int r, int day =1){
    if(l > r) return 0;

    if(dp[l][r] != -1){
        return dp[l][r];
    }

    int leftBechiToh = prices[l] * day + topDown(dp, prices, l+1, r, day+1);
    int rightBechiToh = prices[r] * day + topDown(dp, prices, l, r-1, day+1);
    dp[l][r] = max(leftBechiToh, rightBechiToh);
    return dp[l][r];
}

int bottomUp(int* prices, int n){
    int dp[101][101] = {0};

    for(int i = n - i; i >= 0; i--){
        for(int j = i; j < n; j++){
            int day = n - (j - i);
            int op1 = prices[i][j] * day + (i + 1 < n ? dp[i+1][j] : 0);
            int op2 = prices[i][j] * day + (j - 1 >= 0 ? dp[i][j-1] : 0);
            dp[i][j] = max(op1, op2);
        }
    }

    return dp[0][n-1];
}

int main()
{
    int dp[100][100];
    memset(dp, -1, sizeof(dp));

    int wine[] = {2,3,5,1,4};
    int n = sizeof(wine) / sizeof(int);

    return 0;
}
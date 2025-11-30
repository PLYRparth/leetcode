#include<iostream>
#include<climits>
#include<vector>
using namespace std;
// given a amount n, and coin denominations we have in a array
// have to tell how much min coins we have to give

int solve(int amount, int* deno, int n){
    if(amount == 0){
        return 0;
    }

    int ans = INT_MAX;

    for(int i = 0; i < n; i++){
        if(amount >= deno[i]){
            int chotiAmount = amount - deno[i];
            int chotaAns = solve(chotiAmount, deno, n);
            if(chotaAns != INT_MAX){
                ans = min(ans, chotaAns + 1);
            }
        }
    }

    return ans;
}

int topDown(int amount, int* deno, int n, vector<int> dp){
    if(amount == 0){
        return 0;
    }
    if(dp[amount] != -1){
        return dp[amount];
    }

    int ans = INT_MAX;

    for(int i = 0; i < n; i++){
        if(amount >= deno[i]){
            int chotiAmount = amount - deno[i];
            int chotaAns = solve(chotiAmount, deno, n);
            if(chotaAns != INT_MAX){
                ans = min(ans, chotaAns + 1);
            }
        }
    }
    dp[amount] = ans;
    return dp[amount];
}

int bottomUp(int amount, int* deno, int n){
    int dp[10000];
    dp[0] = 0;

    for(int i = 1; i <= amount; i++){
        int ans = INT_MAX;
        for(int k = 0; k < n; k++){
            if(i >= deno[k]){
                int ci = i - deno[k];
                if(dp[ci] != INT_MAX){
                    ans = min(ans, dp[ci] + 1); 
                }
            }
        }
        dp[i] = ans;
    }

    return dp[amount];
}

int main()
{
    int amt; cin >> amt;
    int deno[] = {2, 7, 10};
    int n = sizeof(deno) / sizeof(int);
    cout << solve(amt, deno, n) << endl;

    vector<int> dp(amt + 1, -1);
    cout << topDown(amt, deno, n, dp) << endl;

    cout << bottomUp(amt, deno, n);
    return 0;
}
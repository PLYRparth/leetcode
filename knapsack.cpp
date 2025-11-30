#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
// we are given some items with their price and weight, and we have a sack of limited weight. we have to rob the items so that we can make max profit in the limited weight capacity we have in our sack

 int topDown(vector<int> pr, vector<int> wt, int cap, int dp[][100], int n){
    if(cap == 0 || n == 0){
        return 0;
    }

    if(dp[n][cap] != -1){
        return dp[n][cap];
    }

    int op1 = 0, op2 = 0;
    if(wt[n-1] <= cap){
        //include
        op1 = pr[n-1] + topDown(pr, wt, cap-wt[n-1], dp, n-1);
    }    

    // exclude
    op2 = 0 + topDown(pr, wt, cap, dp, n-1);
    return dp[n][cap] = max(op1, op2);
}

int bottomUp(vector<int> pr, vector<int> wt, int cap, int n){
    vector<vector<int>> dp(n+1, vector<int>(cap+1, 0));
    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= cap; j++{
            if(i == 0 or j==0){
                dp[i][j] = 0;
            } else{
                int op1 = 0, op2 = 0;
                if(wt[i-1] <= j){
                    op1 = pr[i-1] + dp[i-1][j-wt[i-1]];
                }
                op2 = dp[i-1][j-wt[i-1]];
                dp[i][j] = max(op1,op2);
            }
        }
    }

    return dp[n][cap];
}

// space optimised approach
int optimised(vector<int> pr, vector<int> wt, int cap, int n){
    vector<vector<int>> dp(2, vector<int>(cap+1, 0));
    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= cap; j++{
            if(i == 0 or j==0){
                dp[1][j] = 0;
            } else{
                int op1 = 0, op2 = 0;
                if(wt[i-1] <= j){
                    op1 = pr[i-1] + dp[0][j-wt[i-1]];
                }
                op2 = dp[0][j-wt[i-1]];
                dp[i][j] = max(op1,op2);
            }
        }

        for(int k = 0; k <= cap; k++){
            dp[0][k] = dp[1][k];
        }
    }

    return dp[1][cap];
} 

int main()
{
    int n, cap;
    cin >> n >> cap;
    vector<int> pr(n+1);
    vector<int> wt(n+1);
    for(int i = 0; i < n; i++){
        cin >> pr[i];
        cin >> wt[i];
    }
    int dp[100][100];
    memset(dp, -1, sizeof(dp));
    cout << topDown(pr, wt, cap, dp, n);
    return 0;
}
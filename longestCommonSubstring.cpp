#include<iostream>
#include<string>
#include<cstring>
using namespace std;
// 2 strings diye hai, unme jo longest length ka common subsequence hai wo subsequence ki length btani hai
 
int solve(string &s1, string &s2, int n, int m, int dp[][100]){
    if(n == 0 || m == 0){
        return 0;
    }

    if(dp[n][m] != -1){
        // if for n and m rakhke phle bhi nikal chuke h to usse fir se use krlenge
        return dp[n][m];
    }

    if(s1[n-1] == s2[m-1]){
        // agar last char same h dono strings ke to dono uthalenge or dono ek index piche jaake dekhenge
        return dp[n][m] = 1 + solve(s1, s2, n-1, m-1, dp);
    } else {
        // agr last element same nahi h to phle s1 ke piche jaake max len nikalenge or fir s2 ke piche jaake ma length nikalenge, jisme max length aayengi usko push krdenge
        return dp[n][m] = max(solve(s1,s2,n-1,m,dp), solve(s1,s2,n,m-1,dp));
    }
}

int bottomUp(string &s1, string &s2){
    int s1_len = s1.length();
    int s2_len = s2.length();
    int dp[100][100] = {0};

    for(int i = 1; i <= s1_len; i++){
        for(int j = 1; j <= s2_len; j++){
            if(s1[i-1] == s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
            } else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }
    return dp[s1_len][s2_len];
}

void printLCS(string &s1, string &s2, int n, int m, int dp[][100], string op = ""){
    if(n == 0 and m == 0){
        cout << op << endl;
        return;
    }

    if(s1[n-1] == s2[m-1]){
        printLCS(s1, s2, n-1, m-1, dp, s1[n-1]+op);
    } else{
        if(dp[n][m] == dp[n-1][m]){
            printLCS(s1, s2, n-1, m, dp, op);
        }
        if(dp[n][m] == dp[n][m-1]){
            printLCS(s1,s2,n,m-1,dp,op);
        }
    }
}

int main()
{
    int dp[100][100];
    memset(dp, -1, sizeof(dp));
    string s1 = "abcde";
    string s2 = "acbde";
    solve(s1,s2,s1.size(),s2.size(),dp);
    printLCS(s1,s2,s1.size(),s2.size(),dp);
    cout << bottomUp(s1,s2);
    return 0;
}
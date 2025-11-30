#include<iostream>
#include<vector>
using namespace std;
// 2 strings diye hai, string s1 ko s2 me badalna h minimum cost mein, har ek character pe kuch kaam krne ke 1₹ lagenge

int topDown(string &s1, string &s2, int n, int m, vector<vector<int>> &dp){
    // base case
    if(n == 0){
        return m;
    } else if(m == 0){
        return n;
    }   

    if(dp[n][m] != -1){
        return dp[n][m];
    }

    // recursive case
    if(s1[n-1] == s2[m-1]){
        return dp[n][m] = topDown(s1, s2, n-1, m-1, dp);
    } else{
        int op1 = topDown(s1, s2, n-1, m, dp); // delete
        int op2 = topDown(s1, s2, n-1, m-1, dp); //update
        int op3 = topDown(s1, s2, n, m-1, dp); // insert

        return dp[n][m] = 1 + min(op1, min(op2, op3));
    }
}

int bottomUp(string &s1, string &s2){
    int n = s1.size();
    int m = s2.size();
    int dp[100][100] = {0};

    for(int i = 0; i <= n; i++){
        for(int j= 0; j <= m; j++){
            if(i == 0 and j == 0) dp[i][j] = 0;
            else if(i == 0) dp[i][j] = j;
            else if(j == 0) dp[i][j] = i;
            else if(s1[i-1] == s2[j-1]) dp[i][j] = dp[i-1][j-1];
            else{
                dp[i][j] = 1 + min(dp[i-1][j], min(dp[i-1][j-1], dp[i][j-1]));
            }
        }
    }

    return dp[n][m];
}

int main()
{
    string s1 = "saturday";
    string s2 = "sunday";
    vector<vector<int>> dp(s1.size() + 1, vector<int>(s2.size() + 1, -1));
    // cout << topDown(s1,s2,s1.size(),s2.size(), dp);   
    cout << bottomUp(s1,s2);
    return 0;
}
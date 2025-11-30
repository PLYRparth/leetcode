#include<bits/stdc++.h>
using namespace std;

// normal recursion approach ( takes more time and not optimised )
// time complexity : 2^n
int fibonacci(int n){
    if(n <= 1) return n;

    return fibonacci(n-1) + fibonacci(n-2);
}

// dynamic approach ( takes less time and steps as it keeps storing values which are already calculated)

// first approach
// time complexity : n
int topDown(int n, vector<int> &dp){
    if(n <= 1){
        return n;
    }

    if(dp[n] != -1){ // nth fibo calaculate ho chuka hai
        return dp[n];
    }

    // recursion jo bhi answer laaega usko store krliya
    dp[n] = topDown(n-1, dp) + topDown(n-2,dp);
    return dp[n];
}

// second approach
// time complexity : n
void bottomUp(int n, vector<int> &dp){
    dp[0] = 0;
    dp[1] = 1;
    for(int i = 2; i <= n; i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
} 

int main()
{
    int n;
    cin >> n;

    //normal recursion 
    cout << fibonacci(n);

    // dyamic approach
    // first approach
    vector<int> dp1(n+1, -1);
    cout << topDown(n, dp1);

    // second approach
    vector<int> dp2(n+1, -1);
    bottomUp(n, dp2);
    cout << dp2[n];
    return 0;
}
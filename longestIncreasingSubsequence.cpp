#include<iostream>
using namespace std;
// ek int array diya h usme hume max length ka subsequence nikalna h (order mein max length ka ascending order konsa ban sakta h yeh batana h)

int main()
{
    int a[] = {10,9,3,5,4,11,7,8};
    int n = sizeof(a) / sizeof(a[0]);
    int dp[100];

    for(int i = 0; i < n; i++){
        dp[i] = 1;
    }

    for(int i = 1; i < n; i++){
        for(int j = i -1; j >= 0; j--){
            if(a[j] < a[i]){
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    cout << dp[]
    return 0;
}
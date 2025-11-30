#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int a[] = {10,9,3,5,4,11,7,8};
    int n = sizeof(a) / sizeof(a[0]);
    
    vector<int> v;

    for(int i = 0; i < n; i++){
        if(v.size() == 0 or a[i] > v.back()){
            v.push_back(a[i]);
        } else {
            int pos = lower_bound(v.begin(), v.end(), a[i]) - v.begin(); // gives the element just greater or equal to the element present in the array
            v[pos] = a[i];
        }
    }

    cout << "LIS : " << v.size() << endl;
    return 0;
}
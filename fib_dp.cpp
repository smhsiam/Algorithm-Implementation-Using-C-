#include<bits/stdc++.h>
using namespace std;
const int N= 1e5+10;
int dp[N];
int fib (int n)
{
    if(n<=1)
    {
        return n;
    }
    else if(dp[n]!=-1)
    {
        return dp[n];
    }
    else
    {
        dp[n]=fib(n-1)+fib(n-2);
        return dp[n];
    }
}
int main()
{
    memset(dp,-1,sizeof(dp));
    int n;
    cin >> n;
    cout<<fib(n)<<endl;
}

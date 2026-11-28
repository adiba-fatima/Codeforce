#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        long long p;
        cin>>n>>k>>p;
        vector<long long> a(n);
        long long ans =0;
        for(int i=0; i<n; i++)
        {
            cin>>a[i];
            ans += a[i];
        }
        sort(a.begin(), a.end());
        vector<long long> dp(n+1,0);
       for(int i=1; i<=n; i++)
       {
        dp[i] = dp[i-1] + a[i-1];
        if(i>=k)
        {
            dp[i] = max(dp[i], dp[i-k]+p);
        }
       }
        cout<<dp[n]<<endl;
    }
}
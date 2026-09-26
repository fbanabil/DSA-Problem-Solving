#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,sum=0;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        sort(a,a+n);
        if(n==1) cout<<0;
        else
        {
            for(ll i=0;i<n/2;i++)
            {
                sum+=(a[n-1-i]-a[i]);
            }
            cout<<sum;
        }
        cout<<"\n";
    }
    return 0;
}
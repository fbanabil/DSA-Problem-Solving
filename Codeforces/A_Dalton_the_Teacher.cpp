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
        ll n,p=0;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        for(ll i=0;i<n;i++)
        {
            if(a[i]==i+1)
            {
                p++;
            }
        }       
        cout<<(p+1)/2<<"\n";
    }
    return 0;
}
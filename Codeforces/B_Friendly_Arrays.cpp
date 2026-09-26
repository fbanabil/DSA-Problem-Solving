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
        ll n,k;
        cin>>n>>k;
        ll p=0;
        for(ll i=0;i<n;i++)
        {
            ll x;
            cin>>x;
            p=p^x;
        }       
        ll min=INT_MAX,max=-1;
        ll q=0;
        for(ll i=0;i<k;i++)
        {
            ll x;
            cin>>x;
            q|=x;
        }
        if(n%2==0)
        {
            max=p;
            min=p&(~q);
        }
        else
        {
            max=p|q;
            min=p;
        }
        cout<<min<<" "<<max<<'\n';
    }
    return 0;
}
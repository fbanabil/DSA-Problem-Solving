#include<bits/stdc++.h>
using namespace std;
typedef long double ll;


ll pow1(ll n,ll p)
{
    p--;
    ll q=n;
    while(p--) n*=q;
    return n;
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k;
        cin>>n>>k;
        ll  sum=0,p=0,q=0;
        for(ll i=0;i<n;i++)
        {
            cin>>q;
            p+=pow1(q,2);
            sum+=q;
        }    
        sum*=2;
        ll ac4=4*n*(k-p);
        ac4+=pow1(sum,2);
        ll w=sqrtl(ac4)-sum;
        ll ans=w/(2*n);
        cout<<(long long)ans/2<<"\n";
    }
    return 0;
}
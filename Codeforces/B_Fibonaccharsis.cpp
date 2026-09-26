#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll fukk(ll n,ll a,ll k)
{
    ll q=0;
    for(ll i=a;i<=n;i++)
    {
        ll p=2,x=i,y=n,temp;
        //cout<<y<<" ";
        while(p!=k)
        {
            //cout<<x<<" ";
            temp=x;
            x=y-x;
            y=temp;
            if(x<0|| x>y )break;
            p++;
        }
        //cout<<"\n";
        if(p==k) q++;
    }
    return q;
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
        cout<<fukk(n,(n+1)/2,k)<<"\n";
        
    }
    return 0;
}
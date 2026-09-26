#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void calc(ll a,ll b,ll c)
{
    cout<<a<<" "<<b<<" "<<c<<"-> "<<(a^b)+(b^c)+(a^c)<<"\n";
}

bool bitt(ll q,ll p)
{
    return q&(1<<p);
}

ll find(ll l,ll r,ll p)
{
    ll low=l,high=r,mid;
    while(low<high)
    {
        mid=(low+high)/2;
        bool q=bitt(low,p);
        bool r=bitt(high,p);
        bool s=bitt(mid,p);

        if(s==0)
        {
            if(bitt(mid+1,p)==1) return mid;
            else low=mid+1;
        }
        else
        {
            if(bitt(mid-1,p)==0) return mid-1;
            else high=mid-1;
        }
    }
    return  low;
}




void solve()
{
    ll l,r;
    cin>>l>>r;
    ll q=31;
    for(ll i=31;i>=0;i--)
    {
        if((l&(1<<i)) != (r&(1<<i)))
        {
            q=i;
            break;
        }        
    }
    ll p=find(l,r,q);
    //cout<<q<<" "<<p<<"\n";
    // calc(965321865,375544086,12551794);
    // calc(536870910,536870911,536870912);
    if(p!=l) cout<<p-1<<" "<<p<<" "<<p+1<<"\n";
    else cout<<p<<" "<<p+1<<" "<<p+2<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
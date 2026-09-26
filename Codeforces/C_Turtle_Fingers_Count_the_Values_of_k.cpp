#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll m=1000000000;
ll bm(ll b,ll p)
{
    if(p==0) return 1;
    else
    {
        if(p%2==0) return ((bm(b,p/2)%m)*(bm(b,p/2)%m))%m;
        else return ((bm(b,p-1)%m)*b%m)%m;
    }
}

void solve()
{
    ll n,k,l;
    cin>>n>>k>>l;
    ll p=1,q=0;
    set<ll> ans;
    for(ll i=0;;i++)
    {
        ll pp=bm(n,i);
        
        if(pp>l) break;
        //cout<<pp<<"\n";
        for(ll j=0;;j++)
        {
            q=l;
            ll qq=bm(k,j);
            //cout<<qq<<" ";
            if(qq>l) break;
            //cout<<qq<<" ";
            if(q%pp==0)
            {
                q/=pp;
                if(q%qq==0) ans.insert(q/qq);
                //cout<<q<<" "<<qq<<"\n\n";
            }
        }
        //cout<<"\n";
    }
    cout<<ans.size()<<"\n";
    //for(auto i: ans) cout<<i<<" ";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> v,pre;

ll bin(ll p,ll q)
{
    ll l=p,h=pre.size()-1,mid;
    ll ans=p,n=h;
    while(l<=h)
    {
        mid=(l+h)/2;
        ll pp=pre[mid]-pre[p-1];
        if(pp==q) return mid;
        else if(pp<q)
        {
            ans=mid;
            if(mid+1<=n && pre[mid+1]-pre[p-1]<=q)
            {
                l=mid+1;
                ans=mid+1;
            }
            else return ans;
        }
        else h=mid-1;
    }
    return ans;
}


void solve()
{
    ll n;
    cin>>n;
    v.push_back(0);
    pre.push_back(0);
    for(ll i=1;i<=n;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
        pre.push_back(x+pre[i-1]);
    }

    ll q;
    cin>>q;
    for(ll i=0;i<q;i++)
    {
        ll l,u;
        cin>>l>>u;
        ll p=bin(l,u);
        ll q=p+1;
        ll a=pre[p]-pre[l-1],b=pre[q]-pre[l-1];;
        if(q<=n)
        {
            ll pp=abs(b-u);
            ll qq=abs(a-u);
            //cout<<pp<<" "<<qq<<"\n";
            if(pp<=qq) cout<<q<<" ";
            else cout<<p<<" ";
        }
        else cout<<p<<" ";
    }
    cout<<"\n";
    v.clear();
    pre.clear();
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
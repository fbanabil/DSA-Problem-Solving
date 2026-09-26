#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


struct segmenttree
{
    vector<ll> st;
    ll n;
    void init(ll _n)
    {
        this->n=_n;
        st.resize(4*n,0);
    }

    void build(ll start,ll ending,ll node,vector<ll> &v)
    {
        if(start==ending) 
        {
            st[node]=v[start];
            return;
        }
        ll mid=(start+ending)/2;
        build(start,mid,2*node+1,v);
        build(mid+1,ending,2*node+2,v);
        st[node]=__gcd(st[node*2+1],st[node*2+2]);
    }

    ll query(ll start,ll ending,ll l,ll r,ll node)
    {
        // non overlapping
        if(start>r || ending<l) return 0;
        //complete overlap
        if(start>=l && ending<=r) return st[node];
        
        ll mid=(start+ending)/2;
        ll q1=query(start,mid,l,r,2*node+1);
        ll q2=query(mid+1,ending,l,r,2*node+2); 
        return __gcd(q1,q2);
    }


    void build(vector<ll> &v)
    {
        build(0,n-1,0,v);
    }

    ll query(ll l,ll r)
    {
        return query(0,n-1,l,r,0);
    }

};




void solve()
{
    ll n,mx=-1;
    cin>>n;
    vector<ll> v(n);
    for(ll i=0;i<n;i++) cin>>v[i],mx=max(mx,v[i]);
    
    segmenttree t;
    t.init(n);
    t.build(v);
    ll ans[n+1];
    for(ll i=0;i<=n;i++) ans[i]=0;
    ans[1]=mx;
    for(ll k=2;k<=n;k++)
    {
        for(ll i=0;i+k-1<n;i++)
        {
            ans[k]=max(ans[k],t.query(i,i+k-1));
        }
    }
    for(ll i=1;i<=n;i++) cout<<ans[i]<<" ";
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
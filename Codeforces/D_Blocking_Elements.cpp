#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> v;
vector<ll> pre;
vector<ll> dp;
const ll pp=10e15;


ll min1(ll x,ll y)
{
    if(x<y) return x;
    else return y;
}

struct segmenttree
{
    vector<ll> st;
    ll n;
    void init(ll _n)
    {
        this->n=_n;
        st.resize(4*n,pp);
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
        st[node]=min1(st[node*2+1],st[node*2+2]);
    }

    ll query(ll start,ll ending,ll l,ll r,ll node)
    {
        if(start>r || ending<l) return pp;
        if(start>=l && ending<=r) return st[node];
        
        ll mid=(start+ending)/2;
        ll q1=query(start,mid,l,r,2*node+1);
        ll q2=query(mid+1,ending,l,r,2*node+2); 
        return min1(q1,q2);
    }

    void update(ll start,ll ending,ll node,ll index,ll value)
    {
        if(start==ending)
        {
            st[node]=value;
            return;
        }
        ll mid=(start+ending)/2;
        if(index<=mid)
        {
            update(start,mid,2*node+1,index,value);
        }
        else
        {
            update(mid+1,ending,2*node+2,index,value);
        }
        st[node]=min1(st[node*2+1],st[node*2+2]);
    }

    void build(vector<ll> &v)
    {
        build(0,n-1,0,v);
    }

    ll query(ll l,ll r)
    {
        return query(0,n-1,l,r,0);
    }

    void update(ll x,ll y)
    {
        update(0,n-1,0,x,y);
    }
};




bool check(ll mid,ll p)
{
    segmenttree seg;
    seg.init(dp.size());
    seg.build(dp);
    ll j=1;
    for(ll i=0;i<=p;i++)
    {
        //j=i+1;
        while(j<=p && (pre[j-1]-pre[i])<=mid)
        {
            ll qq=seg.query(i,j-1);
            dp[j]=min1(dp[j],v[j]+qq);
            seg.update(j,dp[j]);
            j++;
        }
    }
    if(dp[p]<=mid) return true;
    return false;
}
void solve()
{
    ll n;
    cin>>n;
    v.push_back(0);
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }
    v.push_back(0);
    ll x=0;
    
    for(ll i=0;i<n+2;i++) pre.push_back(0);
    for(ll i=0;i<v.size();i++)
    {
        pre[i]=x+v[i];
        x=pre[i];
    }
    ll mid,low=0,high=10e15,ans=0;
    while(low<=high)
    {
        ll mid=(high+low)/2;
        for(ll i=0;i<v.size();i++) dp.push_back(pp);
        dp[0]=0;
        ll s=v.size()-1;
        if(check(mid,s))
        {
            ans=mid;
            high=mid-1;
        }
        else low=mid+1;
        dp.clear();
    }
    cout<<ans<<"\n";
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
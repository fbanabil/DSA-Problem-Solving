#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll f1(vector<ll> &a,ll h,ll n)
{
    auto it=--upper_bound(a.begin(),a.end(),h);
    ll in=it-a.begin();
    if(in<a.size() && in>=0) return *it;
    return -1;
}

ll f2(vector<ll> &a,ll l,ll n)
{
    auto it=lower_bound(a.begin(),a.end(),l);
    ll in=it-a.begin();
    if(in>=0 && a.size()>in)return *it;
    return -1;
}



struct segmentmax
{
    vector<ll> st;
    ll n;
    void init(ll _n)
    {
        this->n=_n;
        st.resize(4*n,-1);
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
        st[node]=max(st[node*2+1],st[node*2+2]);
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
        return max(q1,q2);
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
        st[node]=max(st[node*2+1],st[node*2+2]);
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



struct segmentmin
{
    vector<ll> st;
    ll n;
    void init(ll _n)
    {
        this->n=_n;
        st.resize(4*n,10000000);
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
        st[node]=min(st[node*2+1],st[node*2+2]);
    }

    ll query(ll start,ll ending,ll l,ll r,ll node)
    {
        // non overlapping
        if(start>r || ending<l) return 100000000;
        //complete overlap
        if(start>=l && ending<=r) return st[node];
        
        ll mid=(start+ending)/2;
        ll q1=query(start,mid,l,r,2*node+1);
        ll q2=query(mid+1,ending,l,r,2*node+2); 
        return min(q1,q2);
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
        st[node]=min(st[node*2+1],st[node*2+2]);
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







void solve()
{
    ll n,ans=0;
    cin>>n;
    vector<ll> a,b;
    map<ll,vector<ll>> m;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        a.push_back(x);
        m[a[i]].push_back(i);
    }
    segmentmax aa;
    aa.init(n);
    aa.build(a);
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        b.push_back(x);
    }

    segmentmin bb;
    bb.init(n);
    bb.build(b);

    ll ok[n];
    for(ll i=0;i<n;i++) ok[i]=0;

    for(ll i=0;i<n;i++)
    {
        if(a[i]==b[i])
        {
            ok[i]=1;
            continue;
        }
        else
        {
            ll p,q;
            if(m[b[i]].size()==0) p=-1,q=-1;
            else {p=f1(m[b[i]],i-1,n);q=f2(m[b[i]],i+1,n);} 
            if(p!=-1)
            {
                ll mx=aa.query(p,i);
                ll mn=bb.query(p,i);
                if(mx<=b[i] && mn>=b[i]) 
                {
                    ok[i]=1;
                    a[i]=b[i];
                }
            }

            if(q!=-1)
            {
                ll mx=aa.query(i,q);
                ll mn=bb.query(i,q);
                if(mx<=b[i] && mn>=b[i]) 
                {
                    ok[i]=1;
                    a[i]=b[i];
                }
            }
        }
    }
    ll f=0;
    for(ll i=0;i<n;i++) f+=ok[i];
    if(f==n) cout<<"YES\n";
    else cout<<"NO\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
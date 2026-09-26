#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

class SegmentTree 
{
    vector<ll> tree;
    int n;

    ll gcd(ll a, ll b) {
        while (b) {
            a %= b;
            swap(a, b);
        }
        return a;
    }

    void build(vector<ll>& arr, int v, int tl, int tr) {
        if (tl == tr) {
            tree[v] = arr[tl];
        } else {
            int tm = (tl + tr) / 2;
            build(arr, v * 2, tl, tm);
            build(arr, v * 2 + 1, tm + 1, tr);
            tree[v] = gcd(tree[v * 2], tree[v * 2 + 1]);
        }
    }

    ll query(int v, int tl, int tr, int l, int r) {
        if (l > r) {
            return 0; // GCD with 0 is the number itself
        }
        if (l == tl && r == tr) {
            return tree[v];
        }
        int tm = (tl + tr) / 2;
        return gcd(query(v * 2, tl, tm, l, min(r, tm)),
                   query(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r));
    }

public:
    SegmentTree(vector<ll>& arr) {
        n = arr.size();
        tree.resize(n * 4);
        build(arr, 1, 0, n - 1);
    }

    ll query(int l, int r) {
        return query(1, 0, n - 1, l, r);
    }
};


void solve()
{
    ll n,q;
    cin>>n>>q;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    vector<ll> diff;
    for(ll i=0;i<n-1;i++)
    {
        diff.push_back(a[i+1]-a[i]);
    }
    if(n==1)
    {
        while(q--) 
        {
            ll l,r;
            cin>>l>>r;
            cout<<0<<" ";
        }
        cout<<"\n";
        delete[] a;
        return;
    }

    SegmentTree tt(diff);
    while(q--)
    {
        ll l,r;
        cin>>l>>r;
        if(l==r) cout<<0<<" ";
        else
        {
            cout<<abs(tt.query(l-1,r-2))<<" ";     
        }

        
    }
    cout<<"\n";

    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
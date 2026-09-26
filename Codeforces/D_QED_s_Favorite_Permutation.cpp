#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    string s;
    cin>>s;
    set<ll> lrpos;
    ll mx[n],mn[n];
    ll mm=-1,nn=100000000000;
    for(ll i=0;i<n;i++)
    {
        mm=max(mm,a[i]);
        mx[i]=mm;
    }
    for(ll i=n-1;i>=0;i--)
    {
        nn=min(nn,a[i]);
        mn[i]=nn;
    }
    for(ll i=0;i<n-1;i++)
    {
        if(s[i]=='L' && s[i+1]=='R')
        {
            if(mx[i]>i+1) lrpos.insert(i);
        }
    }
    //for(auto i:lrpos) cout<<i<<" ";

    //cout<<s<<"\n";
    while(k--)
    {
        ll x;
        cin>>x;
        x--;
        bool p=lrpos.count(x);
        bool q=lrpos.count(x-1);

        if(p || q)
        {
            if(p)
            {
                s[x]='R';
                lrpos.erase(x);
                //cout<<s<<"\n";
                if(x>0)
                {
                    if(s[x-1]=='L' && mx[x-1]>x) lrpos.insert(x-1);
                }
                if(lrpos.size()==0)
                {
                    cout<<"YES\n";
                    continue;
                }
                else 
                {
                    cout<<"NO\n";
                    continue;
                }
                
            }

            if(q)
            {
                s[x]='L';
                lrpos.erase(x-1);
                if(x+1<n)
                {
                    if(s[x+1]=='R' && mx[x]>x+1) lrpos.insert(x);
                }
                if(lrpos.size()==0)
                {
                    cout<<"YES\n";
                    continue;
                }
                else 
                {
                    cout<<"NO\n";
                    continue;
                }
            }
        }

        if(s[x]=='L')
        {
            s[x]='R';
            if(x>0)
            {
                if(s[x-1]=='L' && mx[x-1]>x) lrpos.insert(x-1);
            }
            //cout<<s<<"\n";
        }
        else if(s[x]=='R')
        {
            s[x]='L';
            if(x+1<n)
            {
                if(s[x+1]=='R' && mx[x]>x+1) lrpos.insert(x);
            }
            //cout<<s<<"\n";
        }
        
        if(lrpos.size()>0) cout<<"NO\n";
        else cout<<"YES\n";
    }
    //cout<<s<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
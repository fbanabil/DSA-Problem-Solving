#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<string> v,v1;
    string s;
    ll lr[k+1],ud[n+1],vis[n*k];
    for(ll i=0;i<n;i++) ud[i]=0;
    for(ll i=0;i<k;i++) lr[i]=0;
    for(ll i=0;i<n;i++)
    {
        cin>>s;
        v.push_back(s);
    }
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<k;j++)
        {
            if(v[i][j]=='U')
            {
                if(ud[i]%2==0)
                {
                    v[i][j]='W';
                    v[i+1][j]='B';;
                }
                else
                {
                    v[i][j]='B';
                    v[i+1][j]='W';
                }
                ud[i]++;
            }
            else if(v[i][j]=='L')
            {
                if(lr[j]%2==0)
                {
                    v[i][j]='W';
                    v[i][j+1]='B';
                }
                else
                {
                    v[i][j]='B';
                    v[i][j+1]='W';
                }
                lr[j]++;
            }
        }
    }
    ll p=0,q=0;
    for(ll i=0;i<n;i++) 
    {
        if(ud[i]%2==0) p++;
    }
    for(ll i=0;i<k;i++) 
    {
        //cout<<lr[i]<<"\n";
        if(lr[i]%2==0) q++;
    }

    //cout<<p<<" "<<q<<"\n";
    if(p!=n || q!=k) cout<<"-1\n";
    else
    {
        for(ll i=0;i<n;i++)
        {
            for(ll j=0;j<k;j++) cout<<v[i][j];
            cout<<"\n";
        }
    }
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
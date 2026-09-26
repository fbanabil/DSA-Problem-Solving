#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        
        vector<bitset<32>> v;

        for(ll i=0;i<n;i++)
        {
            bitset<32> x(a[i]);
            v.push_back(x);
        }
        ll pre[32][n];
        for(ll i=31;i>=0;i--)
        {
            ll sum=0;
            for(ll j=n-1;j>=0;j--)
            {
                if(v[j][i]==1) sum++;
                else sum=0;
                pre[i][j]=sum;
            }
        }
        ll q;
        cin>>q;
        for(ll i=0;i<q;i++)
        {
            ll x,y;
            cin>>x>>y;

            bitset<32> b(y);
            ll last=0;
            for(ll j=31;j>=0;j--)
            {
                if(b[j]==1)
                {
                    last=j;
                    break;
                }
            }
            set<ll> ans;
            for(ll j=last+1;j<32;j++)
            {
                ans.insert(pre[j][x-1]);
            }

            ll cnt=__builtin_popcount(y);
            ll c=cnt;
            ll ans1=1000000000,st=0;;
            for(ll j=last;j>=0;j--)
            {
                if(b[j]==1 && v[x-1][j]==0) break;
                if(b[j]==1 && v[x-1][j]==1)
                {
                    ans1=min(ans1,pre[j][x-1]);
                    cnt--;
                    st=1;    
                    if(cnt==0) ans.insert(ans1);
                }  
                if(b[j]==0 && v[x-1][j]==1 && cnt>0)
                {
                    ll q=min(ans1,pre[j][x-1]);
                    ans.insert(q);
                }   
            }
            auto p=ans.end();
            p--;
            if(x+*p-1>=x) cout<<x+*p-1<<" ";
            else cout<<"-1 ";
            
        }
        cout<<"\n";
    }
    return 0;
}
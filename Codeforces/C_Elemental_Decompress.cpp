#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
      cin.tie(0) -> sync_with_stdio(0);
      ll t;
      cin>>t;
      while(t--)
      {
            ll n,f=0,k=0;
            cin>>n;
            ll a[n],b[n],c[n+1],d[n];
            map<ll,ll> m1;
            map<ll,vector<ll>> m;
            vector<ll> v1,v2;
            for(ll i=0;i<=n;i++) c[i]=2;
            for(ll i=0;i<n;i++)
            {
                  cin>>a[i];
                  m[a[i]].push_back(i);
                  b[i]=a[i];
                  c[a[i]]--;
                  if(c[a[i]]==0) 
                  {
                        k+=2;
                        d[i]=a[i];
                        b[i]=0;
                  }
                  else {d[i]=0;}
                  if(c[a[i]]<0) f=1;
            }
            ll zz[n-k],qq[k],rr=0,uu=0;
            for(ll i=1;i<=n;i++)
            {
                  if(c[i]==1) {zz[rr]=i;rr++;}
                  else if(c[i]==2) {qq[uu]=i;uu++;qq[uu]=i;uu++;}
            }
            sort(a,a+n);
            ll p=0,q=0;
            for(ll i=0;i<n;i++)
            {
                  ll x=m[a[i]][0];
                  m[a[i]].erase(m[a[i]].begin());
                  if(b[x]!=0)
                  {
                        if(c[b[x]]==1)
                        {
                              d[x]=zz[p];
                              p++;
                        }
                        else 
                        {
                              d[x]=qq[q];
                              q++;
                        }
                        if(b[x]<d[x]) f=1;
                  }
                  else
                  {
                        if(c[d[x]]==1)
                        {
                              b[x]=zz[p];
                              p++;
                        }
                        else
                        {
                              b[x]=qq[q];
                              q++;
                        }
                        if(d[x]<b[x]) f=1;
                  }
                  
            }
            if(f==1) cout<<"NO\n";
            else
            {
                  cout<<"YES\n";
                  for(ll i=0;i<n;i++) cout<<b[i]<<" ";
                  cout<<"\n";
                  for (ll i = 0; i < n; i++)
                  {
                        cout << d[i] << " ";
                  }
                  cout << "\n";
            }
            
            
      }
}

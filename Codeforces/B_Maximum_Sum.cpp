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
        ll n,k;
        cin>>n>>k;
        vector<ll> v;
        ll p,sum=0,sum1=0,s=0;

        for(ll i=0;i<n;i++)
        {
            cin>>p;
            v.push_back(p);
        }       
        sort(v.begin(),v.end());
        ll a=n-k,b=0,c=1;


        for(ll i=0;i<n-k;i++) sum+=v[i];


        s=sum;
        for(ll i=0;i<k;i++)
        {
            sum-=(v[c]+v[b]);
            sum+=v[a];
            a++;
            b+=2;
            c+=2;
            s=max(sum,s);
        }
        cout<<s<<"\n";
    
    }
    return 0;
}
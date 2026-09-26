#include<bits/stdc++.h>
using namespace std;
//typedef long long ll;
#define ll double

inline ll lower(ll a,ll b,ll c){return b-sqrt(4*a*c);}
inline ll upper(ll a,ll b,ll c){return b+sqrt(4*a*c);}

void bain(ll v[],ll n,ll up,ll lo)
{
    int mid,f=0;
    int high=n-1,low=0;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(v[mid]<up && v[mid]>lo)
        {
            cout<<"YES\n"<<(int)v[mid]<<"\n";
            f=1;
            break;
        }
        else if(v[mid]<=lo) low=mid+1;
        else if(v[mid]>=up) high=mid-1;
    }
    if(f==0) cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll p,a,b,c;
        int m,n;
        cin>>n>>m;
        ll k[n];
        for(int i=0;i<n;i++) {cin>>k[i];}
        sort(k,k+n);
        for(ll i=0;i<m;i++)
        {
            cin>>a>>b>>c;
            ll lb=lower(a,b,c);
            ll ub=upper(a,b,c);
            if(a*c<=0) {cout<<"NO\n";continue;}          
            bain(k,n,ub,lb);
        }
    }
    return 0;
}
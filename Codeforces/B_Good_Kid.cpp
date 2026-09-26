#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    //cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        ll a[n],min=10000000,q=1,d=0;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]!=0) q=q*a[i];
            if(a[i]==0) d++;
            if(a[i]<min) min=a[i];
        }       
        //cout<<min<<"\n";
        if(d>1) cout<<0<<"\n";
        else if(d==1)
        {
            cout<<q<<"\n";
        }
        else cout<<(q/min)*(min+1)<<"\n";
    }
    return 0;
}
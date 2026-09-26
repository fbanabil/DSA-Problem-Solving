#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];

    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    ll pr1=0,pr2=0,extra1=0,extra2=0;
    for(ll i=0;i<n;i++)
    {
        pr1=pr1^a[i];
        pr2=pr2^b[i];

        if((i+1)%2==1 && a[i]!=b[i]) extra1=1;
        if((i+1)%2==0 && a[i]!=b[i]) extra2=1; 
    }
    
    if(pr1==pr2)
    {
        cout<<"Tie\n";
        return;
    }

    if(extra1==0 && extra2==0)
    {
        if(pr1>pr2) cout<<"Ajisai\n";
        else if(pr2>pr1)cout<<"Mai\n";
        else  cout<<"Tie\n";  
        return;
    }

    for(ll i=n-1;i>=0;i--)
    {
        if(a[i]!=b[i])
        {
            if((i+1)%2==1) cout<<"Ajisai\n";
            else cout<<"Mai\n";
            return;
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
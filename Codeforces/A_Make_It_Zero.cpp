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
        vector<ll> v;
        for(ll i=0;i<n;i++) cin>>a[i];
        if(n%2==0)
        {
            cout<<2<<"\n";
            cout<<1<<" "<<n<<"\n"<<1<<" "<<n<<"\n";
        }      
        else
        {
            cout<<4<<"\n";
            cout<<1<<" "<<n<<"\n";
            cout<<1<<" "<<n-1<<"\n";
            cout<<n-1<<" "<<n<<"\n";
            cout<<n-1<<" "<<n<<"\n";

        }
    }
    return 0;
}
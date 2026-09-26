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
        ll min1=100000000,min2=1000000000,min=1000000000;
        vector<ll> v;
        for(ll i=0;i<n;i++)
        {
            ll k;
            cin>>k;
            min1=1000000000;
            min2=1000000000;
            for(ll j=0;j<k;j++)
            {
                ll q;
                cin>>q;
                if(q<min1) {min2=min1;min1=q;}
                else if(q<min2) min2=q;
            }
            if(min1<min) min=min1;
            v.push_back(min2);          
        }
        sort(v.begin(),v.end());
        ll p=0;
        p+=min;
        for(ll i=v.size()-1;i>v.size()-n;i--) p+=v[i];
        cout<<p<<"\n";

    }
    return 0;
}
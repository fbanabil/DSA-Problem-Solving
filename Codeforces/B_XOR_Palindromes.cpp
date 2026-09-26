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
        string s;
        cin>>s;
        ll j=n-1,n1=0,n0=0,p=0,q=0;
        for(ll i=0;i<n;i++)
        {
            if(s[i]=='0') n0++;
            else n1++;
            if(i<n/2)
            {
                if(s[i]!=s[j]) p++;
                else q++;
                j--; 
            }
        }    
        ll k=p+2*q+1;
        if(n%2==1)
        {
            for(ll i=0;i<=n;i++)
            {
                if(i>=p && i<=k) cout<<"1";
                else cout<<"0";
            }
            cout<<"\n";
        }
        else 
        {
            ll r=0;
            //cout<<p<<" "<<q<<"\n";
            ll c=p%2;
            for(ll i=0;i<p;i++) cout<<"0";
            for(ll i=p;i<=n;i++)
            {
                if(i%2==c && i<=p+2*q) {cout<<"1";r++;}
                else cout<<"0";
            }
            cout<<"\n";
        }
    }
    return 0;
}
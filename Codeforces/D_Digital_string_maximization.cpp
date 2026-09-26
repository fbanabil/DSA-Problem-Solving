#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    string s;
    cin>>s;
    n=s.length();
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) a[i]=s[i]-'0';

    for(ll i=0;i<n;i++)
    {
        ll in=-1,mx=-1;
        for(ll j=i;j<min(i+9,n);j++)
        {
            ll q=a[j]-(j-i);
            if(q>mx) 
            {
                mx=q;
                in=j;
            }
        }
        if(in==-1) continue;
        ll temp=mx;
        for(ll j=in;j>i;j--) a[j]=a[j-1];
        a[i]=temp;
    }
    for(ll i=0;i<n;i++) cout<<a[i];
    cout<<"\n";

    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
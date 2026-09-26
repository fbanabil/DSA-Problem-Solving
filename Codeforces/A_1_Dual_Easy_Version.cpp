#include<bits/stdc++.h>
using namespace std;
//typedef long long ll;
#define ll int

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
        ll f=0,max=-100,in,min=100,in2;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]>0) f=1;
            if(max<a[i]){max=a[i];in=i;}
            if(min>a[i]){min=a[i];in2=i;}
        } 
        if(f==0)
        {
            cout<<n-1<<"\n";
            for(ll i=n-1;i>=1;i--)
            {
                cout<<i<<" "<<i+1<<"\n";
            }
        }
        else
        {
            ll k=0;
            vector<ll> v;
            while(a[in]<20)
            {
                a[in]+=a[in];
                k++;
                v.push_back(in+1);
                v.push_back(in+1);
            }
            if(in!=1)
            {
                while(a[1]<a[in])
                {
                    a[1]+=a[in];
                    k++;
                    v.push_back(2);
                    v.push_back(in+1);
                }
            }
            for(ll i=2;i<n;i++)
            {
                while(a[i]<a[i-1])
                {
                    a[i]+=a[i-1];
                    v.push_back(i+1);
                    v.push_back(i);
                    k++;
                }
            }
            cout<<k<<"\n";
            if(k!=0) for(ll i=0;i<v.size();i+=2) cout<<v[i]<<" "<<v[i+1]<<"\n";
            
        }
    }
    return 0;
}
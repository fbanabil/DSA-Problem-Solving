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
        ll n;ll f=0,x=0;
        cin>>n;
        ll a[n];
        //string s="";
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];  
        }   
        ll i=0;
        if(n==1 || n==2)
        {
            for(ll i=0;i<n;i++) cout<<"1";
            goto label;
        }
        x=a[0];
        
        while(a[i]>=a[0] && i<n)
        {
            if(a[i]>=x)
            {
                cout<<"1";
                x=a[i];
            }
            else cout<<"0";
            i++;
            if(x>a[i] && a[i]<=a[0]) break;
        }
        x=a[i];
        f=i;
        for(ll i=f;i<n;i++)
        {
            if(a[i]>=x && a[i]<=a[0])
            {
                cout<<"1";
                x=a[i];
            }
            else cout<<"0";
        }
        label:;
        cout<<"\n";
    }
    return 0;
}
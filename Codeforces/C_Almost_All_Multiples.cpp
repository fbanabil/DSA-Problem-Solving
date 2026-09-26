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
        ll n,x,in=-1,pr=0;
        cin>>n>>x;
        ll a[n];
        a[0]=x;
        a[n-1]=1;
        if(n%x!=0)
        {
            cout<<"-1\n";
            goto label;
        }
        if(x==n)
        {
            cout<<x<<" ";
            for(ll i=2;i<n;i++) cout<<i<<" ";
            cout<<"1 ";
            cout<<"\n";
            goto label;
        }
        for(ll i=1;i<n-1;i++)
        {
            if(i+1!=x) a[i]=i+1;
            else {a[i]=n;in=i;pr=i;}
        }  
        
        for(ll i=in;i<n-1;i++)
        {
            if(a[i]%(pr+1)==0 && n%(i+1)==0)
            {
                swap(a[pr],a[i]);
                pr=i;
            }
        }

        for(ll i=0;i<n;i++) cout<<a[i]<<" ";
        cout<<"\n";
        label:;
    }
    return 0;
}
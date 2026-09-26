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
        ll n,k,l;
        cin>>n>>k>>l;
        vector<ll> a,b;
        ll p=0,p1=0,q=0,x;
        for(ll i=0;i<n;i++) {cin>>x;a.push_back(x);}
        for(ll i=0;i<k;i++) {cin>>x;b.push_back(x);}
            
        if(l==1)
        {
            sort(a.begin(), a.end());
            sort(b.begin(), b.end());
            for(ll i=0;i<n;i++) p+=a[i];
            cout<<p-a[0]+max(a[0],b[k-1])<<"\n";
            goto label;
        }
        for(ll i=1;i<=2;i++)
        {
            sort(a.begin(), a.end());
            sort(b.begin(), b.end());
            if (i % 2 == 1)
            {
                if (a[0] < b[k - 1])
                    swap(a[0], b[k - 1]);
            }
            else
            {
                if (b[0] < a[n - 1])
                    swap(b[0], a[n - 1]);
            }
        }
        for(ll i=0;i<n;i++) p+=a[i];
        l-=2;
        if(l%2==0) cout<<p<<'\n';
        else
        {
            sort(a.begin(), a.end());
            sort(b.begin(), b.end());
            for(ll i=0;i<n;i++) q+=a[i];
            cout<<p-a[0]+max(a[0],b[k-1])<<"\n";
        }
        label:;
    }
    return 0;
}
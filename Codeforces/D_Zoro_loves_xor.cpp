#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool check(ll *a,ll n)
{
    bool f=true;
    for(ll i=2;i<n;i++)
    {
        if(a[i]==(a[i-2]^a[i-1])) 
        {
            //cout<<a[i]<<" ";
            return false;
        }
    }
    return f;
}

void solve()
{
    ll n;
    cin>>n;
    ll *b=new ll[n];

    for(ll i=0;i<n;i++)
    {
        b[i]=i+1;
    }
    if(n==6)
    {
        cout<<"6 1 2 4 3 5\n";
        return;
    }

    for(ll i=1;i<n;i++)
    {
        ll q=b[i]^b[i-1];
        if(i+1<n)
        {
            if(q==b[i+1])
            {
                if(i+2<n)
                {
                    swap(b[i+1],b[i+2]);
                }
                else 
                {
                    cout<<"-1 \n";
                    return;
                }
            }
        }
    }
   if(check(b,n))
   {
        for(ll i=0;i<n;i++) 
        {
            cout<<b[i];
            cout<<" ";
        }
   }
   else cout<<"-1 ";
   cout<<"\n";

   delete[] b;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
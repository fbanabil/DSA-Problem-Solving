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
        ll n0=0,n1=0,n2=0,max=-100,min=100,inmax,inmin,max1;
        for(ll i=0;i<n;i++)
        {
          cin>>a[i];
          if(a[i]>0) n2++;
          if(a[i]<0) n1++;
          if(a[i]==0) n0++;
          if(a[i]>max) {max=a[i];inmax=i;}
          if(a[i]<min) {min=a[i];inmin=i;}
        }       
        max1=max;;
        ll kp=0,kn=0;
        if(n1==n || n2==n || n0==n)
        {
          if(n1==n)
          {
            cout<<n-1<<"\n";
            for(ll i=n-1;i>0;i--) cout<<i<<" "<<i+1<<"\n";
          }
          else if(n2==n)
          {
            cout<<n-1<<"\n";
            for(ll i=2;i<=n;i++) cout<<i<<" "<<i-1<<"\n"; 
          }else cout<<"0\n";
        }
        else
        {
          while(max<-min && max!=0)
          {
            max+=max;
            kp++;
          }
          if(kp+n1<=12 && max!=0)
          {
            cout<<kp+n-1+n1<<"\n";
            while(a[inmax]<-a[inmin])
            {
              a[inmax]+=a[inmax];
              cout<<inmax+1<<" "<<inmax+1<<"\n";
            }
            for(ll i=0;i<n;i++)
            {
              if(a[i]<0)
              {
                a[i]+=a[inmax];
                cout<<i+1<<" "<<inmax+1<<"\n";
              }
            }
            for(ll i=2;i<=n;i++) cout<<i<<" "<<i-1<<"\n";
          }
          else
          {
            while(min>-max1)
            {
              min+=min;
              kn++;
            }
            cout<<kn+n2+n-1<<"\n";
            while(a[inmin]>-a[inmax])
            {
              a[inmin]+=a[inmin];
              cout<<inmin+1<<" "<<inmin+1<<'\n';
            }
            for(ll i=0;i<n;i++)
            {
              if(a[i]>0) cout<<i+1<<" "<<inmin+1<<"\n";
            }
            for(ll i=n-1;i>0;i--) cout<<i<<" "<<i+1<<"\n";
          }
        }
    }
    return 0;
}
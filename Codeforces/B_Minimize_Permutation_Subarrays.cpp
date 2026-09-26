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
        ll a[n],in1=-1,in2=-1,in3;
        for(ll i=0;i<n;i++) 
        {
            cin>>a[i];
            if(a[i]==1) in1=i+1;
            if(a[i]==2) in2=i+1;
            if(a[i]==n) in3=i+1;
        }
        ll m1,m2;
        //m1=in1,m2=in2;
        if(in1<in2) {m1=in1;m2=in2;}
        else
        {
            m1=in2;m2=in1;
        }
        //cout<<m1<<" "<<m2<<"\n";
        if(in3<m2 && in3 >m1) cout<<m1<<" "<<m2;
        else if(in3<m1) cout<< m1 <<" "<<in3;
        else cout<<m2<<" "<<in3;
        cout<<"\n";        
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll low=1,high=1000,mid1,mid2;
    ll ans=0;

    while(low<=high)
    {
        //cout<<high<<" "<<low<<"\n";
        if(high-low<=2)
        {
            cout<<"? "<<low<<" "<<low+1<<endl;
            ll hoi=low*(low+1);
            ll p;
            cin>>p;
            if(p==hoi)
            {
                ans=high;
                break;
            }
            ll pp=low*(low+2);
            if(p==pp)
            {
                ans=low+1;
                break;
            }
            pp=(low+1)*(low+2);
            if(p==pp)
            {
                ans=low;
                break;
            }
        }

        ll q=high-low;
        q/=3;
        mid1=low+q;
        mid2=low+2*q;

        cout<<"? "<<mid1<<" "<<mid2<<endl;
        ll pai;
        cin>>pai;
        ll uchit=mid1*mid2;
        ll p1=(mid1+1)*(mid2+1);
        ll p2=mid1*(mid2+1);
        if(pai==p1)
        {
            high=mid1;
        } 
        else if(pai==p2)
        {
            low=mid1+1;
            high=mid2;
        }
        else low=mid2+1;

    }
    cout<<"! "<<ans<<endl;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
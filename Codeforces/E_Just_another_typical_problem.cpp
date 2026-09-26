#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }
    return gcd(b, a%b);
}

vector<ll> extendedGCD(ll a,ll b){

    if(b==0){
        //return the values of x and y 
        return {1,0,a};
    }
    vector<ll> result = extendedGCD(b, a%b);

    // After recursive call is over
    ll smallX = result[0];
    ll smallY = result[1]; 
    ll gcd  = result[2];

    ll x = smallY;
    ll y = smallX - (a/b)*smallY;

    return {x,y, gcd};
}


void solve()
{
    ll n;
    cin>>n;
    vector<ll> devisors;
    ll cnt=0,f=0;
    for(ll i=1;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            devisors.push_back(i);
            if((n/i)!=i) devisors.push_back(n/i);
            vector<ll> q=extendedGCD(n,n/i);
            if(q[2]==1) f=1;
            cnt++;
        }
    }
    if(devisors.size()&1)
    {
        cout<<"N\n";
        return;
    }
    
    if((cnt%2==1) && f==1)
    {
        cout<<"N\n";
    }
    else cout<<"Y\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}
#include<bits/stdc++.h>
#include <fstream>
using namespace std;
typedef long long ll;

int main() 
{
    ifstream fin("div7.in");
    ofstream fout("div7.out");

    ll n;
    fin>>n;
    vector<ll> v(n);
    for (ll i=0;i<n;i++) 
    {
        fin>>v[i];
    }

    vector<ll> prefixSum(n+1,0);
    for(ll i=1;i<=n;i++) 
    {
        prefixSum[i]=(prefixSum[i-1]+v[i-1])%7;
    }

    unordered_map<ll, ll> xx;
    ll mxl=0;
    for (ll i=0;i<=n;i++) 
    {
        ll mod=prefixSum[i];
        if (xx.find(mod)==xx.end()) 
        {
            xx[mod]=i;
        } 
        else 
        {
            mxl=max(mxl,i-xx[mod]);
        }
    }

    fout<<mxl<<endl;

    fin.close();
    fout.close();
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void qn(ll z,ll n,ll m,ll d1,ll d2,vector<string>& st) 
{
    vector<vector<ll>> quar(n,vector<ll>(m,0));
    vector<pair<ll,ll>> dc={{-1,0},{1,0},{0,-1},{0,1}};
    vector<pair<ll,ll>> dg={{-1,-1},{-1,1},{1,-1},{1,1}};

    for(ll i=0;i<n;i++) 
    {
        for(ll j=0;j<m;j++) 
        {
            if(st[i][j]=='V') 
            {
                for(auto& dd:dc) 
                {
                    ll pp=i+dd.first;
                    ll qq=j+dd.second;
                    if(pp>=0 && pp<n && qq>=0 && qq<m && st[pp][qq]=='.') 
                    {
                        quar[pp][qq]=max(quar[pp][qq],d1);
                    }
                }
                for (auto& dd:dg) 
                {
                    ll pp=i+dd.first;
                    ll qq=j+dd.second;
                    if (pp>=0 && pp<n && qq>=0 && qq<m && st[pp][qq]=='.') 
                    {
                        quar[pp][qq]=max(quar[pp][qq],d2);
                    }
                }
            }
        }
    }

    cout<<"Airplane #"<<z<<":\n";
    for (ll i=0;i<n;i++) 
    {
        for (ll j=0;j<m;j++) {
            if (st[i][j]=='V') 
            {
                cout<<'V';
            } 
            else if(st[i][j]=='.') 
            {
                cout<<quar[i][j];
            }
        }
        cout<<"\n";
    }
    cout<<"\n";
}


void solve(ll q)
{
    ll n,m,d1,d2;
    cin>>n>>m>>d1>>d2;
    vector<string> st(n);
    for(ll i=0;i<n;i++) 
    {
        cin>>st[i];
    }
    qn(q,n,m,d1,d2,st);
}


int main() 
{
    cin.tie(0) -> sync_with_stdio(0);

    ll T;
    cin>>T;
    ll q=1;
    while(q<=T) solve(q++);

    return 0;
}
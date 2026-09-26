#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
	cin.tie(0) -> sync_with_stdio(0);
	ll T;
	cin>>T;
	while(T--)
	{
		ll n,k,sum=1;
		cin>>n;
		ll a[n];
		ll l=0;
		for(ll i=0;i<n;i++)
		{
			cin>>a[i];
			if(a[i-l]>=l+1)
			{
				sum*=a[i];
				l++;
				cout<<l<<" ";
			}
			else
			{
				sum/=a[i-l];
				sum*=a[i];
				cout<<l<<" ";
			}
		}
		cout<<"\n";
	}
}
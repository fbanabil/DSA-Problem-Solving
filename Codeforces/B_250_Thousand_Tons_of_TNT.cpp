#include<bits/stdc++.h>
using namespace std;
typedef long long  ll;

void solve(){
	ll n;cin>>n;
 
    ll  v[n+1]={0};
	for(int i=1;i<=n;i++){
		cin>>v[i];
		
	}
    ll psum[n+1]={0};
    ll sum=0;
    for(int i=1;i<=n;i++)
    {
    	sum=sum+v[i];
    	psum[i]=sum;
    }
    ll ans=0;
    if(n==1)
    {
    	cout<<"0"<<"\n";
        return;
    }
    else{
 
    	for(int i=1;i<=(n)/2;i++)
    	{    		
    		if(n%i==0){
    			ll max=-1,min=1000000000000000;
    			for(int j=i;j<=n;j=j+i){
    				ll sum1=psum[j]-psum[j-i];
    				if(sum1<min)
    					min=sum1;
    				if(sum1>max)
    					max=sum1;
    			}
    			if((max-min)>ans)
    			{
    				ans=max-min;
    			}	
    	}
       }
   }
   cout<<ans<<"\n";
 }


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
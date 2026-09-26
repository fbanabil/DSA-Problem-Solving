#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl "\n";

const int mod = 1e9+9;

ll binpow(ll base, ll exp) {
    ll result = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1)
            result = result * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return result;
}

// ll binpow(ll base, ll exp)
// {
//     ll result = 1;
//     while (exp > 0)
//     {
//         if (exp & 1)
//             result = result * base;
//         base = base * base;
//         exp >>= 1;
//     }
//     return result;
// }

// double binpow(double base, ll exp)
// {
//     double result = 1;
//     while (exp > 0)
//     {
//         if (exp & 1)
//             result = result * base;
//         base = base * base;
//         exp >>= 1;
//     }
//     return result;
// }

int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, a, b, k;
    cin >> n >> a >> b >> k;

    string s;
    cin >> s;

    int e1 = n;
    int e2 = 0;
    ll psum = 0;

    ll a_to_power_e1 = binpow(a, e1);
    ll b_to_power_e2 = binpow(b, e2);
    for (int i = 0; i < k; i++)
    {
        if (s[i] == '+')
        {
            psum = (psum + (a_to_power_e1 * b_to_power_e2)%mod)%mod;
        }
        else
        {
            psum = (psum - (a_to_power_e1 * b_to_power_e2)%mod)%mod;
        }
        a_to_power_e1/=a;
        b_to_power_e2=(b_to_power_e2*b)%mod;
    }
    psum += mod;
    psum =  psum % mod;
    // cout << psum << endl;


    ll b_power_k = binpow(b,k);
    ll a_power_k = binpow(a,k);
    double x = (b_power_k*1.0 )/ a_power_k;
    

    ll b_power_nk1 = binpow(b,n+1);
    ll a_power_nk1 = binpow(a,n+1);
    double x_power_N1 = (b_power_nk1*1.0)/a_power_nk1;
    // cout<<x_power_N1<<endl;


    ll s_term = (x_power_N1 - 1) / (x - 1);
    // cout<<s_term<<endl;
    double ans = (psum * s_term%mod)%mod;
    cout<<setprecision(9) << ans << endl;
}
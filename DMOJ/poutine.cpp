#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=105;
ll m[N][N];

int main(){
    freopen("poutine.in","r",stdin);
    freopen("poutine.out","w",stdout);
    ll n,q,s,t,d;
    cin>>n;
    for(ll i=1; i<=n; i++)
        for(ll k=1; k<=n; k++) cin>>m[i][k];
    for(ll i=1; i<=n; i++)
        for(ll j=1; j<=n; j++)
            for(ll k=1; k<=n; k++)
                if(m[i][j] && m[j][k] && (m[i][j]+m[j][k])<m[i][k])
                    m[i][k]=m[i][j]+m[j][k];
    cin>>q;
    while(q--){
        cin>>s>>t>>d;
        cout<<m[s][t]/d<<endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
const int N=2000005;
bool prime[N]={0};

int main(){
    //freopen("primes.in","r",stdin);
    //freopen("primes.out","w",stdout);
    int t,n;
    prime[0]=prime[1]=1;
    for(int i=2; i*i<=N; i++) if(!prime[i])
        for(int k=i*i; k<=N; k+=i) prime[k]=1;
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        for(int i=0; i<n; i++)
            if(!(prime[n-i] || prime[n+i])){
                printf("%d %d\n",n-i,n+i);
                break;
            }
    }
    return 0;
}
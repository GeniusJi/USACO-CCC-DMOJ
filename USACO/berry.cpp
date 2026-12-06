#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int b[N];
int cap;

bool cmp(int a,int b){return a%cap>b%cap;}

int main(){
    //freopen("berry.in","r",stdin);
    //freopen("berry.out","w",stdout);
    int n,k,res=0,sum;
    scanf("%d %d",&n,&k);
    for(int i=0; i<n; i++) scanf("%d",&b[i]);
    for(int i=1; i<=N; i++){
        int cnt=0;
        for(int j=0; j<n; j++) cnt+=b[j]/i;
        int rem=k-cnt;
        if(rem<=0) res=max(res,k/2*i);
        else{
            cap=i,sum=0;
            sort(b,b+n,cmp);
            for(int j=0; j<rem; j++) sum+=b[j]%i;
            res=max(res,(k/2-rem)*i+sum);
        }
    }
    printf("%d",res);
    return 0;
}
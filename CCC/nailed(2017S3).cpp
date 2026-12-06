#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int l[N]={0},d[N*2]={0};

int main(){
    //freopen("nailed.in","r",stdin);
    //freopen("nailed.out","w",stdout);
    int n,res=0,cnt=0;
    scanf("%d",&n);
    for(int i=0,c; i<n; i++){
        scanf("%d",&c);
        l[c]++;
    }
    for(int i=1; i<=N; i++)
        for(int k=i; k<=N; k++)
            if(i==k) d[i*2]+=l[i]/2;
            else d[i+k]+=min(l[i],l[k]);
    for(int i=0; i<N*2; i++)
        if(res<d[i]) res=d[i],cnt=1;
        else if(res==d[i]) cnt++;
    printf("%d %d",res,cnt);
    return 0;
}
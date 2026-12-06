#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int c[N],pre[N]={0};
vector<int> cnt[N*2];

int main(){
    freopen("doktor.in","r",stdin);
    freopen("doktor.out","w",stdout);
    int n,mx=-1,l,r;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d",&c[i]);
        pre[i]=pre[i-1];
        if(c[i]==i) pre[i]++;
        cnt[i+c[i]].push_back(min(i,c[i]));
    }
    for(int i=0; i<=n*2; i++){
        sort(cnt[i].begin(),cnt[i].end(),greater<>());
        for(int k=0; k<cnt[i].size(); k++){
            int sum=k+1-pre[i-cnt[i][k]]+pre[cnt[i][k]-1];
            if(sum>mx) mx=sum,l=c[cnt[i][k]],r=c[i-cnt[i][k]];
        }
    }
    printf("%d %d\n",l,r);
    return 0;
}
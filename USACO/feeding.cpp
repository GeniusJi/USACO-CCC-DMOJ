#include<bits/stdc++.h>
using namespace std;
const int N=10;
char b[N],res[N]={0};

int main(){
    freopen("feeding.in","r",stdin);
    int t;
    scanf("%d",&t);
    while(t--){
        memset(res,0,sizeof(res));
        int n,k,p,cnt=0;
        scanf("%d %d",&n,&k);
        scanf("%s",b);
        for(int i=0; i<n; i++) if(res[i]!=b[i]){
            for(p=i+k; res[p]=='H' || res[p]=='G' || p>=n; p--);
            for(int j=p-k; j<=p+k; j++)
                if(0<=j && j<n && b[j]==b[i] && res[j]==0) res[j]='.';
            res[p]=b[i],cnt++;
        }
        printf("%d\n",cnt);
        for(int i=0; i<n; i++) printf("%c",res[i]);
        printf("\n");
    }
    return 0;
}
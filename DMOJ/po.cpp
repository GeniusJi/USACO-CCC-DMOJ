#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int a[N]={0};
char vis[N]={0};

int main(){
    freopen("po.in","r",stdin);
    freopen("po.out","w",stdout);
    int n,p=0,res=0;
    a[0]=-1;
    scanf("%d",&n);
    for(int i=0,x; i<n; i++){
        scanf("%d",&x);
        if(a[p]!=x && x) a[++p]=x;
    }
    for(int i=1; i<=p; i++) if(!vis[i]){
        res++;
        for(int k=i+1; k<=p; k++)
            if(a[k]<=a[i]){vis[k]=1; break;}
    }
    printf("%d",res);
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
const int N=300005,M=5,INF=1e9+7;
int odd[N],even[N],suf[N]={0};
bool res[N];

int main(){
    //freopen("moorbles.in","r",stdin);
    //freopen("moorbles.out","w",stdout);
    int t,n,m,k;
    scanf("%d",&t);
    while(t--){
        scanf("%d %d %d",&n,&m,&k);
        for(int i=1,a; i<=m; i++){
            int c0=INF,c1=INF;
            for(int j=0; j<k; j++){
                scanf("%d",&a);
                if(a%2==0) c0=min(c0,a),c1=min(c1,-a);
                else c0=min(c0,-a),c1=min(c1,a);
            }
            even[i]=c0,odd[i]=c1;
        }
        suf[m+1]=1;
        for(int i=m; i>0; i--) suf[i]=max(1,suf[i+1]-max(even[i],odd[i]));
        if(suf[1]>n){printf("-1\n"); continue;}
        for(int i=1; i<=m; i++)
            if(n+even[i]>=suf[i+1]) n+=even[i],res[i]=0;
            else n+=odd[i],res[i]=1;
        for(int i=1; i<=m; i++){
            printf(res[i]? "Odd":"Even");
            if(i<m) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
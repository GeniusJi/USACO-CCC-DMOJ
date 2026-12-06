#include<bits/stdc++.h>
using namespace std;
const int N=305;
double dp[N][N][N]={0};
bool vis[N][N][N]={0};
int n;

double dfs(int cnt1,int cnt2,int cnt3){
    if(cnt1<0 || cnt2<0 || cnt3<0) return 0;
    if(cnt1==0 && cnt2==0 && cnt3==0) return 0;
    if(vis[cnt1][cnt2][cnt3]) return dp[cnt1][cnt2][cnt3];
    vis[cnt1][cnt2][cnt3]=true;
    return dp[cnt1][cnt2][cnt3]=(n+cnt1*dfs(cnt1-1,cnt2,cnt3)+cnt2*dfs(cnt1+1,cnt2-1,cnt3)
                                +cnt3*dfs(cnt1,cnt2+1,cnt3-1))/(cnt1+cnt2+cnt3);
}

int main(){
    freopen("sushi.in","r",stdin);
    freopen("sushi.out","w",stdout);
    int cnt1=0,cnt2=0,cnt3=0;
    scanf("%d",&n);
    for(int i=0,a; i<n; i++){
        scanf("%d",&a);
        cnt1+=(a==1),cnt2+=(a==2),cnt3+=(a==3);
    }
    printf("%0.10lf",dfs(cnt1,cnt2,cnt3));
    return 0;
}
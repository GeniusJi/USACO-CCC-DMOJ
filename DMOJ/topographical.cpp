#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int h[N],res[N]={0};
bool vis[N]={0};

int main(){
    freopen("topographical.in","r",stdin);
    freopen("topographical.out","w",stdout);
    int t,n;
    scanf("%d %d",&t,&n);
    for(int i=0; i<n; i++) scanf("%d",&h[i]);
    if(t==1){
        int cnt=1;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        for(int i=0; i<n; i++) q.push({h[i],i});
        for(int i=1; i<=n; i++){
            while(!q.empty() && q.top().first<i){
                int val=q.top().second;
                vis[val]=1;
                if(val==0 && vis[1] || val==n-1 && vis[n-2] || n==1) cnt--;
                if(val!=0 && val!=n-1 && !vis[val-1] && !vis[val+1]) cnt++;
                if(val!=0 && val!=n-1 && vis[val-1] && vis[val+1]) cnt--;
                q.pop();
            }
            printf("%d ",cnt);
        }
    }else{
        int mx=0,p1=0,l=1,r=-1;
        for(int i=0; i<n; i++) mx=max(mx,h[i]);
        if(mx>n-n/2){printf("-1"); return 0;}
        for(int i=0; i<h[n-1]; i++) res[i*2]=n,p1+=2,r=p1-1;
        for(int i=n-2; i>=0; i--){
            int cnt=h[i]-h[i+1],k;
            if(cnt>0){
                for(k=0; k<cnt && p1<n; k++) res[p1]=i+1,p1+=2,r=p1-1;
                if(k<cnt){printf("-1"); return 0;}
            }else if(cnt<0){
                cnt=-cnt;
                for(k=0; k<cnt && l<r; k++,l+=2) res[l]=i+1;
                if(k<cnt){printf("-1"); return 0;}
            }
        }
        for(int i=0; i<n; i++) printf("%d ",res[i]);
    }
    return 0;
}
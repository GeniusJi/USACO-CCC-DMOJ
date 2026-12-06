#include<bits/stdc++.h>
using namespace std;
const int N=1005;
bool vis[N];
vector<int> res;

int main(){
    freopen("carnival.in","r",stdin);
    freopen("carnival.out","w",stdout);
    int n;
    scanf("%d",&n);
    res.push_back(0);
    for(int i=1; i<n; i++){
        memset(vis,0,sizeof(vis));
        for(int k=0,p; k<i; k++){
            scanf("%d",&p);
            if((i%2==0 && k<i/2) || (i%2==1 && k<=i/2)) vis[p]=1;
        }
        for(int k=0; k<i; k++)
            if(k==0 && vis[res[k]]){
                res.insert(res.begin(),i);
                break;
            }else if(k==i-1 && vis[res[k]]){
                res.push_back(i);
                break;
            }else if(vis[res[k]] && vis[res[k+1]]){
                res.insert(res.begin()+k+1,i);
                break;
            }
    }
    for(int i:res) printf("%d ",i);
    return 0;
}
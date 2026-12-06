#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int pos[N],res[N];
vector<int> rec;

int main(){
    freopen("swap.in","r",stdin);
    freopen("swap.out","w",stdout);
    int n,m,k;
    scanf("%d %d %d",&n,&m,&k);
    for(int i=1; i<=n; i++) pos[i]=i;
    for(int i=0,l,r; i<m; i++){
        scanf("%d %d",&l,&r);
        reverse(pos+l,pos+r+1);
    }
    for(int i=1; i<=n; i++){
        rec.clear();
        rec.push_back(i);
        int p=pos[i],cnt=1;
        while(1){
            rec.push_back(p);
            if(p==i) break;
            p=pos[p],cnt++;
        }
        res[rec[k%cnt]]=i;
    }
    for(int i=1; i<=n; i++) printf("%d\n",res[i]);
    return 0;
}
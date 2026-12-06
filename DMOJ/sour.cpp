#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int rec[N][2];
int s[N],d[N];
map<int,int> pos;
multiset<int> f,b;

int main(){
    freopen("sour.in","r",stdin);
    freopen("sour.out","w",stdout);
    int n,mx=0,imax=-1;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&s[i]);
        pos[s[i]]=i;
    }
    for(int i=0; i<n; i++) scanf("%d",&d[i]);
    for(int i=0,k; i<n; i++){
        int p=-1;
        for(k=i; k<n; k++)
            if(pos[d[k]]<p) break;
            else p=pos[d[k]];
        rec[i][0]=i,rec[i][1]=k;
        if(mx<k-i) mx=k-i,imax=i;
    }
    printf("%d\n",n-mx);
    for(int i=rec[imax][0]-1; i>=0; i--){
        int sh=distance(f.upper_bound(pos[d[i]]),f.end());
        printf("F %d\n",pos[d[i]]+sh+1);
        f.insert(pos[d[i]]);
    }
    for(int i=rec[imax][1]; i<n; i++){
        int sh=distance(f.upper_bound(pos[d[i]]),f.end())-
               distance(b.begin(),b.lower_bound(pos[d[i]]));
        printf("B %d\n",pos[d[i]]+sh+1);
        b.insert(pos[d[i]]);
    }
    return 0;
}
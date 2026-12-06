#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int a[N],b[N];
unordered_map<int,int> rec,cnt;
set<int> vis;

int main(){
    freopen("colorful.in","r",stdin);
    freopen("colorful.out","w",stdout);
    int n,num=-1,mx=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
        cnt[a[i]]++;
    }
    for(int i=0; i<n; i++){
        scanf("%d",&b[i]);
        cnt[b[i]]++;
        if(i!=0 && !rec.count(b[i])) rec[b[i]]=i;
    }
    cnt[a[0]]--;
    for(int i=1; i<n; i++) if(!vis.count(a[i])){
        vis.insert(a[i]);
        int area=(n-1)*(n-rec[a[i]])+(n-1)*(n-i)-(n-rec[a[i]])*(n-i)+cnt[a[i]];
        if(mx<area) mx=area,num=a[i];
        else if(mx==area && num<a[i]) num=a[i];
    }
    printf("%d %d",num,mx);
    return 0;
}
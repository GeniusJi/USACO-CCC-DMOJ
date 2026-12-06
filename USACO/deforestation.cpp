#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int x[N];
struct res{int l,r,t;} b[N];

bool cmp(res a,res b){return a.r<b.r;}

int main(){
    //freopen("deforestation.in","r",stdin);
    //freopen("deforestation.out","w",stdout);
    int tt,n,k;
    scanf("%d",&tt);
    while(tt--){
        vector<int> buf;
        int p=0;
        scanf("%d %d",&n,&k);
        for(int i=0; i<n; i++) scanf("%d",&x[i]);
        for(int i=0; i<k; i++) scanf("%d %d %d",&b[i].l,&b[i].r,&b[i].t);
        sort(x,x+n);
        sort(b,b+k,cmp);
        for(int i=0; i<k; i++){
            int l=b[i].l,r=b[i].r,t=b[i].t;
            for(; p<n && x[p]<=r; p++) buf.push_back(x[p]);
            int cnt=(upper_bound(x,x+n,r)-lower_bound(x,x+n,l))-
                    (upper_bound(buf.begin(),buf.end(),r)-lower_bound(buf.begin(),buf.end(),l));
            t-=cnt;
            if(t<=0) continue;
            while(t--) buf.pop_back();
        }
        printf("%d\n",buf.size()+n-p);
    }
    return 0;
}
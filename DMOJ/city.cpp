#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int h[N];
int n;

int monotonic(){
    stack<int> mono;
    int area=0;
    for(int i=0; i<=n; i++){
        while(!mono.empty() && h[mono.top()]>h[i]){
            int t=mono.top();
            mono.pop();
            area=max(area,(mono.empty()? i:i-mono.top()-1)*h[t]);
        }
        mono.push(i);
    }
    return area;
}

int main(){
    freopen("city.in","r",stdin);
    freopen("city.out","w",stdout);
    int k,m;
    scanf("%d",&k);
    while(k--){
        int res=0;
        scanf("%d %d",&m,&n);
        fill(h,h+n,0);
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                char c=0;
                while(c!='F' && c!='R') c=getchar();
                if(c=='F') h[j]++;
                else h[j]=0;
            }
            res=max(res,monotonic());
        }
        printf("%d\n",res*3);
    }
    return 0;
}
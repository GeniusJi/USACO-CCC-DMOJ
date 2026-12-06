#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int c[N];

int main(){
    freopen("herding.in","r",stdin);
    freopen("herding.out","w",stdout);
    int n,mx=0,cnt=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&c[i]);
    sort(c,c+n);
    if(c[n-2]-c[0]==n-2 && c[n-1]-c[n-2]>2 || c[n-1]-c[1]==n-2 && c[1]-c[0]>2) mx=n-2;
    else{
        for(int l=0,r=0; r<n; r++){
            cnt++;
            while(c[r]-c[l]>=n) l++,cnt--;
            mx=max(mx,cnt);
        }
    }
    printf("%d\n%d",n-mx,max(c[n-1]-c[1],c[n-2]-c[0])-n+2);
    return 0;
}
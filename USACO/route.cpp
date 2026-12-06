#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int a[N];
vector<int> res;

int main(){
    freopen("route.in","r",stdin);
    freopen("route.out","w",stdout);
    int n,cur=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    while(a[0]>0){
        while(cur<n && a[cur]>1){
            a[cur++]--;
            printf("R");
        }
        while(cur>=0 && a[cur-1]>1){
            a[cur--]--;
            printf("L");
        }
    }
    return 0;
}
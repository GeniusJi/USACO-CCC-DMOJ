#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int a[N],res[N];
map<int,int> last;

int main(){
    freopen("marble.in","r",stdin);
    freopen("marble.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
        last[a[i]]=i;
    }
    for(int p=0; p<n;){
        for(int i=p; i<=last[a[p]]; i++) res[i]=a[p];
        p=last[a[p]]+1;
    }
    for(int i=0; i<n; i++) printf("%d\n",res[i]);
    return 0;
}
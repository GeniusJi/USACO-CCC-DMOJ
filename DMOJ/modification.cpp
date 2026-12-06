#include<bits/stdc++.h>
using namespace std;
const int N=1000005;
int a[N];

int main(){
    freopen("modification.in","r",stdin);
    freopen("modification.out","w",stdout);
    int n,res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d",&a[i]);
    int p=a[0];
    for(int i=1; i<n; i++)
        if(a[i]<=p){
            int diff=p-a[i]+1;
            p+=a[i]+diff,res+=diff;
        }else p=a[i];
    printf("%d",res);
    return 0;
}
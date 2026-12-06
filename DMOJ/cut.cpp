#include<bits/stdc++.h>
using namespace std;
const int N=100005,L=30;
int f[L],l[L],pre[N]={0};
char s[N];

int main(){
    freopen("cut.in","r",stdin);
    freopen("cut.out","w",stdout);
    memset(f,-1,sizeof(f));
    memset(l,-1,sizeof(l));
    int n,p=0,mx=0;
    scanf("%d %s",&n,s);
    for(int i=0; i<n; i++){
        if(f[s[i]-'a']==-1) f[s[i]-'a']=i;
        l[s[i]-'a']=i;
    }
    for(int i=0; i<L; i++)
        if(f[i]!=-1) pre[f[i]]++,pre[l[i]]--;
    for(int i=0; i<n; i++)
        p+=pre[i],mx=max(mx,p);
    printf("%d",mx);
    return 0;
}
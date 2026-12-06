#include<bits/stdc++.h>
using namespace std;
typedef pair<char,int> pi;
const int N=500005;
pi rec[N];
char op[2],s[N]={0};

int main(){
    freopen("sunny.in","r",stdin);
    freopen("sunny.out","w",stdout);
    int n,res=0,l,r,p=0;
    scanf("%d",&n);
    for(l=0,r=0; r<n; r++){
        cin>>s[r];
        if(s[l]!=s[r]){rec[p++]={s[l],r-l}; l=r;}
    }
    rec[p++]={s[l],r-l};
    if(p==1){
        if(rec[0].first=='S') printf("%d",rec[0].second-1);
        else printf("1");
        return 0;
    }
    for(int i=0; i<p; i++)
        if(rec[i].first=='S') res=max(res,rec[i].second+1);
        else if(rec[i].second==1 && i!=0 && i!=p-1)
            res=max(res,rec[i-1].second+rec[i+1].second+1);
    printf("%d",res);
    return 0;
}
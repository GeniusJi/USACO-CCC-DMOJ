#include<bits/stdc++.h>
using namespace std;
const int N=100005;
string s[N],res;
int start[N]={0},tmp[N];

int main(){
    freopen("lexicographically.in","r",stdin);
    freopen("lexicographically.out","w",stdout);
    int n,i;
    scanf("%d",&n);
    for(int i=0; i<n; i++) cin>>s[i];
    char c='z';
    while(c>='a'){
        for(i=0; i<n; i++){
            bool f=0;
            for(int k=start[i]; s[i][k]; k++)
                if(s[i][k]==c){f=1,tmp[i]=k; break;}
            if(!f) break;
        }
        if(i==n){
            res.push_back(c);
            for(int i=0; i<n; i++) start[i]=tmp[i]+1;
        }else c--;
    }
    if(res.empty()) printf("-1");
    else{
        for(int i=0; res[i]; i++) cout<<res[i];
    }
    printf("\n");
    return 0;
}
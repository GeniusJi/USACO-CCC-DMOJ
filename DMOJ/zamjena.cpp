#include<bits/stdc++.h>
using namespace std;
const int N=50005,S=15;
struct{char v[S]; int par;} s[N];
char rec[N][S],ch[S];

int find(int u){
    if(u==s[u].par) return u;
    else return s[u].par=find(s[u].par);
}

int main(){
    freopen("zamjena.in","r",stdin);
    freopen("zamjena.out","w",stdout);
    int n,p=0;
    for(int i=0; i<n; i++) scanf("%s",rec[i]);
    for(int i=0; i<n; i++){
        scanf("%s",ch);
        if('0'<=rec[i][0] && rec[i][0]<='9' || '0'<=ch[0] && ch[0]<='9'){
        }else{
            int u=find()
        }
    }
    return 0;
}
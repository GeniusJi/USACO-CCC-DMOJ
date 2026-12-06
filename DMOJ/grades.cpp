#include<bits/stdc++.h>
using namespace std;
#define pi pair<int,int>
const int N=1000005;
char s[N],t[N];
int s1[4];
map<int,int> cnt;
vector<pi> s2;

bool cmp(pi a,pi b){return s1[a.first]>s1[b.first];}

int main(){
    freopen("grades.in","r",stdin);
    freopen("grades.out","w",stdout);
    int n,res=0;
    scanf("%d %s %s %d %d %d %d",&n,s,t,&s1[0],&s1[1],&s1[2],&s1[3]);
    for(int i=0; i<n; i++)
        if(t[i]!='?'){
            if(s[i]==t[i]) res++;
            s1[t[i]-'A']--;
        }else if(t[i]=='?') cnt[s[i]-'A']++;
    for(int i=0; i<4; i++) s2[i]={i,cnt[i]};
    sort(s2.begin(),s2.end(),cmp);
    for(int i=0; i<4; i++){
        for(pi k:s2) if(k.first!=i){
            s1[i]-=k.second,s2.begin()-=min(k.second);
            if(s1[i]<=0) break;

        }
    }
    return 0;
}
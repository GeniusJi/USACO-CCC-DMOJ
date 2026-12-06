#include<bits/stdc++.h>
using namespace std;
const int N=100005;
char n[N];

int main(){
    freopen("bad.in","r",stdin);
    freopen("bad.out","w",stdout);
    int t,k;
    scanf("%d",&t);
    while(t--){
        vector<char> mem,buf;
        stack<int> mono;
        scanf("%s %d",n,&k);
        for(int i=0; n[i]; i++){
            while(!mono.empty() && n[mono.top()]>n[i] && k){
                mem.push_back(n[mono.top()]);
                k--;
                mono.pop();
            }
            mono.push(i);
        }
        while(!mono.empty() && k--){mem.push_back(n[mono.top()]); mono.pop();}
        while(!mono.empty()){buf.push_back(n[mono.top()]); mono.pop();}
        reverse(buf.begin(),buf.end());
        sort(mem.begin(),mem.end());
        for(char i:buf) printf("%c",i);
        for(char i:mem) printf("%c",i);
        printf("\n");
    }
    return 0;
}
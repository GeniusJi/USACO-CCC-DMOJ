#include<bits/stdc++.h>
using namespace std;
const int N=100005;
string s;
int pre[N],suf[N];
int n,q;

void build(int* cnt){
    stack<int> st;
    for(int i=0; i<n; i++){
        cnt[i+1]=cnt[i];
        while(!st.empty() && st.top()>s[i]) st.pop();
        if(st.empty() || st.top()!=s[i]) {cnt[i+1]++; st.push(s[i]);}
    }
}

int main(){
    freopen("paint.in","r",stdin);
    freopen("paint.out","w",stdout);
    cin>>n>>q>>s;
    build(pre);
    reverse(s.begin(),s.end());
    build(suf);
    while(q--){
        int a,b;
        scanf("%d %d",&a,&b);
        printf("%d\n",pre[a-1]+suf[n-b]);
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
const int N=1000005;
char n[N],a[N]={0};
vector<int> res;

int main(){
    cin>>n;
    int cnt=0,len=0,i;
    for(i=0; n[i]; i++){
        n[i]-='0',len++;
        cnt+=n[i]!=0;
    }
    if(cnt==1){printf("0"); return 0;}
    reverse(n,n+len);
    if(n[len-1]==9) len++,a[len-1]=1;
    else a[len-1]=n[len-1]+1;
    for(i=0; i<len; i++)
        if(a[i]>=n[i]) res.push_back(a[i]-n[i]);
        else a[i+1]--,res.push_back(10-n[i]+a[i]);
    reverse(res.begin(),res.end());
    for(i=0; i<res.size() && res[i]==0; i++);
    for(; i<res.size(); i++) printf("%d",res[i]);
    return 0;
}
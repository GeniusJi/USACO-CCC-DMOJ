#include<bits/stdc++.h>
using namespace std;
const int N=1048580;
char s[N],buf[N];

int main(){
    freopen("string.in","r",stdin);
    freopen("string.out","w",stdout);
    int n;
    scanf("%d %s",&n,s);
    while(n--){
        int cnt=1,p=0;
        for(int i=0; s[i]; i++)
            if(s[i]!=s[i+1]){
                string t=to_string(cnt);
                for(char c:t) buf[p++]=c;
                buf[p++]=s[i];
                cnt=1;
            }else cnt++;
        buf[p]='\0';
        memcpy(s,buf,sizeof(s));
    }
    printf("%s\n",s);
    return 0;
}
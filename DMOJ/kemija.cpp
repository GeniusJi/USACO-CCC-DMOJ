#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
const int N=1005;
char s[N];
int frq[256]={0};

int main(){
    freopen("kemija.in","r",stdin);
    freopen("kemija.out","w",stdout);
    int n;
    scanf("%d",&n);
    while(n--){
        memset(frq,0,sizeof(frq));
        int mul=1,f=1,i;
        scanf("%s",s);
        for(i=0; s[i]; i++){
            if('0'<=s[i] && s[i]<='9') mul=s[i]-'0';
            else if(s[i]=='+') mul=1;
            else if(s[i]=='>') f=-1,mul=1;
            else if('A'<=s[i] && s[i]<='Z'){
                if('0'<=s[i+1] && s[i+1]<='9') frq[s[i]]+=f*mul*(s[i+1]-'0'),i++;
                else frq[s[i]]+=f*mul;
            }
        }
        for(i='A'; i<='Z'; i++)
            if(frq[i]!=0) break;
        if(i<='Z') printf("NE\n");
        else printf("DA\n");
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
string s;

int main(){
    freopen("product.in","r",stdin);
    freopen("product.out","w",stdout);
    int n;
    scanf("%d",&n);
    while(n--){
        int num=0,op=1,res=0;
        cin>>s;
        for(int i=0; i<s.size(); i++){
            if('0'<=s[i] && s[i]<='9') num=num*10+(s[i]-'0');
            else res+=num*op,num=0,op=1;
            if('A'<=s[i] && s[i]<='Z') printf("%c",s[i]);
            else if(s[i]=='-') op=-1;
        }
        res+=num*op;
        printf("%d\n",res);
    }
    return 0;
}
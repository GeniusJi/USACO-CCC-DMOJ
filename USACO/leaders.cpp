#include<bits/stdc++.h>
using namespace std;
const int N=100005;
char s[N];
int e[N];

int main(){
	int n,h1,h2,g1,g2,fh=0,fg=0,cnt=0;
	scanf("%d",&n);
	for(int i=1; i<=n; i++){
		scanf("%c",&s[i]);
		if(s[i]!='G' && s[i]!='H') i--;
	}
	for(int i=1; i<=n; i++) scanf("%d",&e[i]);
	for(h1=1; s[h1]!='H'; h1++);
	for(g1=1; s[g1]!='G'; g1++);
	for(h2=n; s[h2]!='H'; h2--);
	for(g2=n; s[g2]!='G'; g2--);
	if(e[h1]>=h2){
		for(int i=1; i<h1; i++)
			if(s[i]=='G' && e[i]>=h1) cnt++,fg=(i==g1? 1:fg);
	}
	if(e[g1]>=g2){
		for(int i=1; i<g1; i++)
			if(s[i]=='H' && e[i]>=g1) cnt++,fh=(i==h1? 1:fh);
	}
	if(e[g1]>=g2 && e[h1]>=h2 && !fg && !fh) printf("%d",cnt+1);
	printf("%d",cnt);
	return 0;
} 

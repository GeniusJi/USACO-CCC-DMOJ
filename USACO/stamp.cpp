#include<bits/stdc++.h>
using namespace std;
const int N=25;
char c[N][N],s[N][N],m[N][N],t[N][N];
int n,k;

void rotate(){
	for(int i=0; i<k; i++)
		for(int j=0; j<k; j++) t[k-j-1][i]=s[i][j];
	for(int i=0; i<k; i++)
		for(int j=0; j<k; j++) s[i][j]=t[i][j];
}

void draw(int x,int y){
	for(int i=0; i<k; i++)
		for(int j=0; j<k; j++)
			if(s[i][j]=='*' && c[i+x][j+y]=='.') return;
	for(int i=0; i<k; i++)
		for(int j=0; j<k; j++)
			if(s[i][j]=='*') m[i+x][j+y]='*';
}

bool check(){
	for(int i=0; i<n; i++)
		for(int j=0; j<n; j++)
			if(m[i][j]!=c[i][j]) return false;
	return true;
}

int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		memset(m,'.',sizeof(m));
		scanf("%d",&n);
		for(int i=0; i<n; i++) scanf("%s",c[i]);
		scanf("%d",&k);
		for(int i=0; i<k; i++) scanf("%s",s[i]);
		for(int i=0; i<4; i++){
			rotate();
			for(int x=0; x<n-k+1; x++)
				for(int y=0; y<n-k+1; y++) draw(x,y);
		}
		if(check()) printf("YES\n");
		else printf("NO\n");
	}
	return 0;
}

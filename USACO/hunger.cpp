#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;

int main(){
	ll n,t,d,b,p=0,res=0;
	scanf("%lld %lld",&n,&t);
	for(int i=0; i<n; i++){
		scanf("%lld %lld",&d,&b);
		res+=b,p=(p<d? d+b:p+b);
	}
	if(p>t) res-=(p-t-1);
	printf("%lld\n",res);
	return 0;
}

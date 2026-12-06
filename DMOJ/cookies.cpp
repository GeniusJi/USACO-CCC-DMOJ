#include<bits/stdc++.h>
using namespace std;
const int N=15;
int m[N][2];

int main(){
    freopen("cookies.in","r",stdin);
    freopen("cookies.out","w",stdout);
    int n;
    double res=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++) scanf("%d %d",&m[i][0],&m[i][1]);
    for(int i=0; i<n; i++)
        for(int k=i+1; k<n; k++)
            res=max(res,sqrt(pow(abs(m[i][0]-m[k][0]),2)+pow(abs(m[i][1]-m[k][1]),2)));
    printf("%.2f",res);
    return 0;
}
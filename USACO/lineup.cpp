#include<bits/stdc++.h>
using namespace std;
const int N=200005;

int main(){
    //freopen("lineup.in","r",stdin);
    //freopen("lineup.out","w",stdout);
    int t,n;
    scanf("%d",&t);
    while(t--){
        vector<int> a,mono;
        scanf("%d",&n);
        for(int i=0,c; i<n; i++){
            scanf("%d",&c);
            a.push_back(c);
        }
        a.push_back(0);
        int id=n,f=n,s=n,p=n;
        for(int i=n-1; i>=0; i--){
            if(a[i]>=a[f]) s=f,f=i;
            else if(a[i]>=a[s]){
                s=i;
                if(a[id]<=a[i]) id=i,p=f;
            }
        }
        if(p!=n){
            int t=a[p];
            a.erase(a.begin()+p);
            a.insert(a.begin()+id,t);
        }
        for(int i:a){
            while(!mono.empty() && mono.back()<i) mono.pop_back();
            mono.push_back(i);
        }
        for(int i=0; mono[i]!=0; i++)
            if(i<mono.size()-2) printf("%d ",mono[i]);
            else printf("%d",mono[i]);
        if(t>0) printf("\n");
    }
    return 0;
}
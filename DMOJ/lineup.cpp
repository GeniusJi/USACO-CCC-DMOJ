#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("lineup.in","r",stdin);
    freopen("lineup.out","w",stdout);
    int t,n;
    scanf("%d",&t);
    while(t--){
        vector<int> a,res;
        stack<int> mono1,mono2;
        pair<int,int> idx={-1,-1};
        scanf("%d",&n);
        for(int i=0,c; i<n; i++){
            scanf("%d",&c);
            a.push_back(c);
        }
        for(int i=0; i<n; i++){
            if(idx.first!=-1 && a[i]>a[idx.first]) idx={-1,-1};
            while(!mono1.empty() && a[mono1.top()]<a[i]){
                if(idx.first==-1 || a[mono1.top()]>=a[idx.first]) idx={mono1.top(),i};
                mono1.pop();
            }
            mono1.push(i);
        }
        if(idx.first!=-1){
            a.insert(a.begin()+idx.first,a[idx.first]);
            a[idx.first]=a[idx.second+1];
            a.erase(a.begin()+idx.second+1);
        }
        for(int i=0; i<n; i++){
            while(!mono2.empty() && mono2.top()<a[i]) mono2.pop();
            mono2.push(a[i]);
        }
        while(!mono2.empty()){res.push_back(mono2.top()); mono2.pop();}
        reverse(res.begin(),res.end());
        for(int i:res) printf("%d ",i);
        printf("\n");
    }
    return 0;
}
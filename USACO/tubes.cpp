#include<bits/stdc++.h>
using namespace std;
const int N=100005;
string tube[3];
int rec[N*2][2];

void pour(int u,int v){
    if(tube[u].back()!=tube[v].back() || tube[v].empty())
        tube[v].push_back(tube[u].back());
    tube[u].pop_back();
}

int main(){
    freopen("tubes.in","r",stdin);
    freopen("tubes.out","w",stdout);
    int t,n,p;
    cin>>t;
    while(t--){
        cin>>n>>p>>tube[0]>>tube[1];
        tube[0][0]-='0',tube[1][0]-='0';
        for(int i=0; i<2; i++)
            for(int k=1; k<n; k++){
                tube[i][k]-='0';
                if(tube[i][k]==tube[i][k-1]) tube[i].erase(tube[i].begin()+k);
            }
        if(tube[0][0]==tube[1][0]) tube[0].insert(tube[0].begin(),tube[0][0]^3);
        int res=tube[0].length()+tube[1].length()-2;
        if(res>1) res++;
        cout<<res;
        if(p==1) continue;
        if(tube[0].back()==tube[1].back()){
            if(tube[0].length()<tube[1].length()) pour(1,0);
            else pour(0,1);
        }
        for(int i=0; i<2; i++) if(tube[i].length()>1){
            pour(i,2);
            int cur=0;
            if(tube[cur][0]==tube[2][0]) cur^=1;
            
        }
    }
    return 0;
}
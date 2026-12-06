#include<bits/stdc++.h>
using namespace std;
typedef vector<int> ve;
const int N=6,M=40;
string s;
map<pair<ve,int>,int> dp;

bool dfs(ve state,int sum){
    if(sum>31) return true;
    if(dp.count({state,sum})) return dp[{state,sum}];
    bool ret=0;
    for(int i=0; i<N; i++)
        if(state[i]>0){
            state[i]--;
            ret|=!dfs(state,sum+i+1);
            state[i]++;
        }
    return dp[{state,sum}]=ret;
}

int main(){
    freopen("game.in","r",stdin);
    freopen("game.out","w",stdout);
    int t;
    cin>>t;
    cin.ignore();
    while(t--){
        dp.clear();
        ve cnt(6,4);
        int sum=0,i;
        getline(cin,s);
        for(i=0; i<s.size(); i++){
            cnt[s[i]-'1']--,sum+=s[i]-'0';
            if(sum>31) break;
        }
        if(i<s.size() || sum==31) cout<<(i%2? "A":"B")<<endl;
        else if(dfs(cnt,sum)) cout<<(s.size()%2? "B":"A")<<endl;
        else cout<<(s.size()%2? "A":"B")<<endl;
    }
    return 0;
}
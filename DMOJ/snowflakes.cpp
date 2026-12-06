#include<bits/stdc++.h>
using namespace std;
const int N=6;
set<vector<int>> rec;
vector<int> l;

void rotate(){l.push_back(l[0]); l.erase(l.begin());}

int main(){
    freopen("snowflakes.in","r",stdin);
    freopen("snowflakes.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        l.clear();
        for(int k=0,c; k<N; k++){
            scanf("%d",&c);
            l.push_back(c);
        }
        for(int i=0; i<2; i++){
            for(int i=0; i<6; i++){
                if(rec.count(l)){printf("Twin snowflakes found.\n"); return 0;}
                rotate();
            }
            reverse(l.begin(),l.end());
        }
        rec.insert(l);
    }
    printf("No two snowflakes are alike.\n");
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

map<char,map<char,int>> ch;
map<char,map<char,vector<int>>> price;
vector<pair<int,int>> adj[1050];

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    vector<char> v;
    for (int i = 0;i < n;i++) {
        char x,y;
        int z;
        cin >> x >> y >> z;
        adj[x].push_back({y,z});
        
    }
    return 0;
}
#include<iostream>
#include<vector>
using namespace std;
void dfs(int now_v, vector<vector<int>> &g, vector<bool> &is_visited){
    is_visited[now_v] = true;
    for(auto next_v:g[now_v]){
      if(not is_visited[next_v]){
	dfs(next_v, g, is_visited);
	}
    }
}

int main(){
  int n, m;
  cin >> n >> m;
  vector<vector<int>> g(n);
  for(int i=0; i<m; i++){
    int a, b;
    cin >> a >> b;
    a--;
    b--;
    g[a].push_back(b);
  }

  vector<bool> is_visited(n, false);

  dfs(0, g, is_visited);

  int ans;
  ans = 0;
  for(int i=0; i<n; i++){
    if(is_visited[i]) ans++;
  }

  cout << ans << endl;
  
  return 0;
 
}

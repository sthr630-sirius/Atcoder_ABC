#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n;
  cin >> n;
  vector<long long> l(n);
  for(int i=0; i<n; i++) cin >> l[i];
  for(int i=0; i<n; i++) l[i] *= 10;

  vector<pair<long long, int>> dp, s;
  long long now_pos, next_pos;
  int now_cnt, next_cnt;
  int ans;

  dp.push_back({5, 0});

  for(int i=0; i<n; i++){
    s.clear();
    for(auto dpi:dp){
      now_pos = dpi.first;
      now_cnt = dpi.second;

      next_pos = now_pos - l[i];
      if((now_pos < 0 && next_pos < 0) || (now_pos > 0 && next_pos > 0)) next_cnt = now_cnt;
      else next_cnt = now_cnt + 1;
      s.push_back({next_pos, next_cnt});

      next_pos = now_pos + l[i];
      if((now_pos < 0 && next_pos < 0) || (now_pos > 0 && next_pos > 0)) next_cnt = now_cnt;
      else next_cnt = now_cnt + 1;
      s.push_back({next_pos, next_cnt});
    }

    dp = s;
  }

  ans = 0;
  for(auto dpi:dp) ans = max(ans, dpi.second);
  cout << ans << endl;
  
  return 0;
}

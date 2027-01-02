#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  for(int i=0; i<n; i++) cin >> a[i];
  sort(a.begin(), a.end());

  vector<long long> b;
  b.push_back(a[0]);

  for(int i=1; i<n; i++){
    if(a[i] == a[i-1]) b.back() += a[i];
    else b.push_back(a[i]);
  }

  sort(b.rbegin(), b.rend());

  long long ans;
  ans = 0;
  if(b.size() < k){
    cout << 0 << endl;
  }else{
    for(int i=k; i<b.size(); i++){
      ans += b[i];
    }
    cout << ans << endl;
  }
  
  return 0;    
}

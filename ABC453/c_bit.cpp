#include<iostream>
#include<vector>
#include<bitset>
using namespace std;
int sign(long long var){
  if(var < 0) return -1;
  else return 1;
}

int main(){
  int n;
  cin >> n;
  vector<long long> l(n);
  for(int i=0; i<n; i++) cin >> l[i];
  for(int i=0; i<n; i++) l[i] *= 10;

  int ans, max_ans;
  long long now_pos, next_pos;

  max_ans = 0;
  for(int bit=0; bit<(1<<n); bit++){
    ans = 0;
    now_pos = 5;

    for(int i=0; i<n; i++){
      if(bit & (1<<i)){
	next_pos = now_pos + l[i];	
      }else{
	next_pos = now_pos - l[i];
      }

      if(sign(now_pos)*sign(next_pos) < 0) ans++;
      now_pos = next_pos;
    }
    
    max_ans = max(max_ans, ans);
  }

  cout << max_ans << endl;

  return 0;
  
}

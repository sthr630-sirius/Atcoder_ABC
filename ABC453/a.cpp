#include<iostream>
using namespace std;
int main(){
  int n, idx;
  string s;
  cin >> n >> s;
  for(int i=0; i<n; i++){
    idx = i;
    if(s[i] != 'o') break;
  }

  if(s[idx] == 'o') cout << endl;
  else{
    for(int i=idx; i<n; i++) cout << s[i];
    cout << endl;
  }
  
  return 0;
}

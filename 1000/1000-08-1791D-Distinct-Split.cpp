/****************************************

  ██████  ███▄ ▄███▓ ██▓▄▄▄█████▓ ██░ ██ 
▒██    ▒ ▓██▒▀█▀ ██▒▓██▒▓  ██▒ ▓▒▓██░ ██▒
░ ▓██▄   ▓██    ▓██░▒██▒▒ ▓██░ ▒░▒██▀▀██░
  ▒   ██▒▒██    ▒██ ░██░░ ▓██▓ ░ ░▓█ ░██ 
▒██████▒▒▒██▒   ░██▒░██░  ▒██▒ ░ ░▓█▒░██▓
▒ ▒▓▒ ▒ ░░ ▒░   ░  ░░▓    ▒ ░░    ▒ ░░▒░▒
░ ░▒  ░ ░░  ░      ░ ▒ ░    ░     ▒ ░▒░ ░
░  ░  ░  ░      ░    ▒ ░  ░       ░  ░░ ░
      ░         ░    ░            ░  ░  ░
                                         
*******************************************/
// https://codeforces.com/problemset/problem/1791/D
// for every valid cut, find distinct(0...i) + distinct (i+1...n-1) and return max of them for each valid cut
// create a prefix and suffix array of no. of dictinct characters till that index

#include<bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  string s; cin>>s;

  vector<int>prefixDistinct,suffixDistinct(n,0);
  set<char> st;

  for(int i=0;i<n;i++){
    st.insert(s[i]);
    prefixDistinct.push_back(st.size());
  }
  st.clear();
  for(int i=n-2;i>=0;i--){
    st.insert(s[i+1]);
    suffixDistinct[i] = st.size();
  }

  // total taking ~O(log 26) per operations which is around ~O(1)

  int ans = 0;
  for(int i=0;i<n-1;i++){
    int sum = prefixDistinct[i] + suffixDistinct[i];
    ans = max(ans,sum);
  }

  cout<< ans <<'\n';

}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t; cin>>t;
  while(t--){
    solve();
  }
}

/////////////////
// ┏┓┳┳┓┳┏┳┓┓┏ //
// ┗┓┃┃┃┃ ┃ ┣┫ //
// ┗┛┛ ┗┻ ┻ ┛┗ //
/////////////////

/*
InputCopy
5
2
aa
7
abcabcd
5
aaaaa
10
paiumoment
4
aazz
OutputCopy
2
7
2
10
3
*/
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
// https://codeforces.com/problemset/problem/1914/D
// There are 3! = 6 possible combinations only to get the ans

#include<bits/stdc++.h>
using namespace std;

void solve(){
  
  int n ; cin>>n;
  vector<vector<pair<int,int>>> x(3,vector<pair<int,int>>(n));
  for(int i=0;i<3;i++)
    for(int j=0;j<n;j++) cin >> x[i][j].first , x[i][j].second = j;

  // We care only greatest 3 elemnts from each
  for(int i=0;i<3;i++){
    sort(x[i].rbegin(),x[i].rend());
    x[i].resize(3);
  }
    
  // x[0] : [a b c]
  // x[1] : [d e f]
  // x[2] : [g h i]
  // O(27) ~O(1)

  int ans = 0;
  for(int i=0;i<3;i++)
    for(int j=0;j<3;j++)
      for(int k=0;k<3;k++){
        int sum=0;
        auto [A,a] = x[0][i];
        auto [B,b] = x[1][j];
        auto [C,c] = x[2][k];

        if(a!=b && b!=c && a!=c) sum = A+B+C;
        ans = max(ans, sum);
      }
  
  cout << ans << '\n';
  
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifndef ONLINE_JUDGE
    freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
  #endif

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
4
3
1 10 1
10 1 1
1 1 10
4
30 20 10 1
30 5 15 20
30 25 10 10
10
5 19 12 3 18 18 6 17 10 13
15 17 19 11 16 3 11 17 17 17
1 17 18 10 15 8 17 3 13 12
10
17 5 4 18 12 4 11 2 16 16
8 4 14 19 3 12 6 7 5 16
3 4 8 11 10 8 10 2 20 3

OutputCopy
30
75
55
56

*/
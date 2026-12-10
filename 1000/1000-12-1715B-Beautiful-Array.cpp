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
// https://codeforces.com/problemset/problem/1715/B

#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
  ll n,k,b,s;
  cin>>n>>k>>b>>s; // b : beauty | s : sum

  if((s < k*b) || (s > (k-1)*n + k*b)){ // by formula ... (think about floor division property)
    cout<< -1 <<'\n';
    return;
  }
  
  ll firstElement = min(s, k*b + k-1);
  ll remaining = s - firstElement;


  cout<<firstElement <<" ";
  for(int i=1;i<n;i++){

    ll fillWith = min(k-1,remaining);
    cout << fillWith << " ";

    remaining-=fillWith;
  }
  
  cout << '\n';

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
8
1 6 3 100
3 6 3 12
3 6 3 19
5 4 7 38
5 4 7 80
99978 1000000000 100000000 1000000000000000000
1 1 0 0
4 1000000000 1000000000 1000000000000000000
OutputCopy
-1
-1
0 0 19
0 3 3 3 29
-1
-1
0
0 0 0 1000000000000000000
*/
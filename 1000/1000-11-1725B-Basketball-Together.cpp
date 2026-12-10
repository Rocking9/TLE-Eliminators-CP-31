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
// https://codeforces.com/problemset/problem/1725/B

#include<bits/stdc++.h>
using namespace std;


int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n,d; // d : power of enemy team
  cin>>n>>d;

  vector<int>p(n); // Power of Pak's team
  for(int i=0;i<n;i++)cin>>p[i];
  sort(p.begin(),p.end());

  if(n == 1){
    cout << (p[0] > d ? 1 : 0) << '\n';
    return 0;
  }
  
  int count = 0; // Answer
  int high = n-1 , low = 0;


  while(high>=low){
    int multiplier = d/p[high]; // means require 'multiplier' no of more elements (pick smallest)
    if(low+multiplier<=high){
      low+=multiplier;
      count++;
    }
    high--;
  }


  cout<<count<<'\n';

}

/////////////////
// ┏┓┳┳┓┳┏┳┓┓┏ //
// ┗┓┃┃┃┃ ┃ ┣┫ //
// ┗┛┛ ┗┻ ┻ ┛┗ //
/////////////////

/*
InputCopy
6 180
90 80 70 60 50 100
OutputCopy
2
*/
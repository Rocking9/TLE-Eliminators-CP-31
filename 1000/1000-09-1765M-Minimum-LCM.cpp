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
// https://codeforces.com/problemset/problem/1765/M
// main thing is to find smallest prime factor

#include<bits/stdc++.h>
using namespace std;

int smallestPrimeFactor(int n){ // mini version | Not Seive of Eratosthenes or SPF
	if(n%2==0)return 2;
	
	for(int i=3;i*i<=n;i+=2){
		if(n%i==0)return i;
	}

	return n; // n is prime then
}

void solve(){
	int n; cin>>n;
	if(!(n&1)){
		int ans = n>>1;
		cout<< ans << " " << ans <<'\n';
		return;
	}

	int spf = smallestPrimeFactor(n);

	int a = n/spf;
	int b = n-a;

	cout<< a <<" "<< b <<'\n';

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
4
2
9
5
10
OutputCopy
1 1
3 6
1 4
5 5
*/  
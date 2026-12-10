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
// https://codeforces.com/problemset/problem/1744/C

#include<bits/stdc++.h>
using namespace std;

void solve(){
  int n; cin>>n;
  char c; cin>>c; // c : currentColour {'r' or 'g' or 'y'}
  string s; cin>>s;

	if(c == 'g'){
		cout << 0 << '\n';
		return;
	}

	vector<int>cci; // currentColourIndii
	vector<int>gci; // greenColorIndii

	for(int i=0;i<n;i++){
		if(s[i] == c)
			cci.push_back(i);

		else if(s[i] == 'g')
			gci.push_back(i);

	}
	gci.push_back(n+gci[0]);


	// Two Pointer approach
	int ans = 0;
	int i=0,j=0;
	int x=cci.size(),y=gci.size();

	while(i<x && j<y){
		if(cci[i] < gci[j]){
			ans = max(ans,gci[j]-cci[i]);
			i++;
		}
		else{
			j++;
		}
	}
	cout<< ans<< '\n';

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
6
5 r
rggry
1 g
g
3 r
rrg
5 y
yrrgy
7 r
rgrgyrg
9 y
rrrgyyygy
OutputCopy
3
0
2
4
1
4
*/
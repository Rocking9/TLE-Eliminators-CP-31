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
        // https://codeforces.com/problemset/problem/1831/B

        #include<bits/stdc++.h>
        using  namespace std;

        void solve(){
            int n; cin>>n;
            
            vector<int>A(n),B(n);
            vector<int>hashA(2*n+1,0),hashB(2*n+1,0);
            
            for(int i=0;i<n;i++)cin>>A[i];
            for(int i=0;i<n;i++)cin>>B[i];
            
            int cnt = 1;
            for(int i=1;i<n;i++){

                if(A[i]==A[i-1])
                    cnt++;
                
                else{
                    hashA[A[i-1]]=max(hashA[A[i-1]],cnt);
                    cnt=1;
                }
            }
            hashA[A[n-1]]=max(hashA[A[n-1]],cnt);
            cnt = 1;
            for(int i=1;i<n;i++){

                if(B[i]==B[i-1])
                    cnt++;
                
                else{
                    hashB[B[i-1]]=max(hashB[B[i-1]],cnt);
                    cnt=1;
                }
            }
            hashB[B[n-1]]=max(hashB[B[n-1]],cnt);

            int ans = 0;
            for(int i=1;i<=2*n;i++){
                ans=max(ans,hashA[i]+hashB[i]);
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
        4
        1
        2
        2
        3
        1 2 3
        4 5 6
        2
        1 2
        2 1
        5
        1 2 2 2 2
        2 1 1 1 1
        OutputCopy
        2
        1
        2
        5
        */
 #include <bits/stdc++.h>
 using namespace std;
 int main(){
     stack<int>v;
     int n,k;
     cin>>n>>k;
     while(n!=0){
        v.push(n%k);
        n/=k;
     }
     while(!v.empty()){
        cout<<v.top();
        v.pop();
     }
 }

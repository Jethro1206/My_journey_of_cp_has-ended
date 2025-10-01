#include <bits/stdc++.h>
using namespace std;
string s,y;

int main(){
   getline(cin,s);
   getline(cin,y);
   if(s.find(y)==-1){
        cout<<"NO";
   }else{
        cout<<s.find(y);
   }

}
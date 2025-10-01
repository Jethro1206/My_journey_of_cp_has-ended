    #include <bits/stdc++.h>
    using namespace std;
    long long n,k,d=0,s1=0,s2=0,d1,ko=0;
    map<string ,bool>ok;
    string s;
    int main(){
        getline(cin,s);
        if(s.size()==2){
            cout<<2;
            return 0;
        }
        s1 = s.size()-1;
        d =s.size();
        for(int i=0;i<s1;i++){
            string s3 = "";
                for(int j=i;j<=s1;j++){
                    s3+=s[j];

                    if(ok[s3]==false&&s3!=s){
                        d1++;
                        ok[s3] = true;
                    }
                }
            }
            string s5="";
            for(int i=0;i<=s1;i++){
                s5 = s5+s[i];
                if(ok[s5]==false){
                    d1++;ok[s5]=true;
                }
                s5 = "";
            }
            cout<<d1;
            
        
    }

#include <bits/stdc++.h>
using namespace std;
struct pt{
    string k;
    long long gt;
};
pt m[1000009];
bool cmp(pt U,pt V){
    return (U.gt<V.gt||(U.gt==V.gt&&U.k<V.k));
}
string s[1000009];
long long n,s1=0,d=0,d1=0,d2=0;
map <string, long long>m1;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
        for(int j=0;j<s[i].size();j++){
                if(s[i][j]>='0'&&s[i][j]<='9'){
                    s1 = s1*10 + (int)(s[i][j]-'0');
                    d++;
                }
        }
        if(d==s[i].size()){
            d1++;
            m[d1].k = s[i];
            m[d1].gt = s1;
            m1[s[i]] = 1;
        }
        d=0;
        s1 = 0;
    }
    sort(m+1,m+d1+1,cmp);

    for(int i=1;i<=n;i++){
        if(m1[s[i]]==1){
            d2++;
            cout<<m[d2].k<<" ";
        }else{
            cout<<s[i]<<" ";
        }
    }

}

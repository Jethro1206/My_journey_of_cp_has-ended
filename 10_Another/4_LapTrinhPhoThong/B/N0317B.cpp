#include<iostream>
using namespace std;
int main()
{
    double s=0,a;
    int i;
    cin>>a;
    for(i=1;s<=a;i++){
        s+= 1.0/i;
    }
    i--;
    cout<<i;
}
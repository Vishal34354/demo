#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int count=0;
    int n=s.length();
    for(int i=0;i<n;i++){
        if(s[i]=='4' || s[i]=='7')
        count++;
    }
    if(count==0)
     {
        cout<<"NO";
        return 0;
     }
    while(count){
        int digit=count%10;
        if(digit==4 || digit==7)
        count=count/10;
        else
        break;
    }
    if(count>0)
     cout<<"NO";
     else
     cout<<"YES";
    return 0;
}
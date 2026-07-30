#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int count=1;
    int n=s.length();
    for(int i=0;i<n-1;i++){
        if(s[i]==s[i+1])
        count++;
        if(count==7){
            cout<<"YES";
            return 0;
        }
        else if(s[i]!=s[i+1])
        count=1;
    }
    cout<<"NO";
    return 0;
}
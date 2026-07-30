#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int a=0,b=0;
    int n=s.length();
    for(int i=0;i<n;i++){
        if(islower(s[i]))
         a++;
        else
         b++; 
    }
    if(a>=b){
        for(int i=0;i<n;i++){
        s[i]=tolower(s[i]);
    }
    }
    else{
     for(int i=0;i<n;i++){
        s[i]=toupper(s[i]);
    }
    }
    cout<<s;
    return 0;
}
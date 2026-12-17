#include<bits/stdc++.h>
using namespace std;

// Euclidean Algorithm

int GCD(int a, int b){

    while(a>0 && b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
    }
    if(a==0){
        return b;
    }
    else{
        return a;
    }
}

int main(){
    int n1,n2; 
    cout<<"Enter n1: "<<endl;
    cin>>n1;
    cout<<"Enter n2: "<<endl;
    cin>>n2;

    int ans=GCD(n1,n2);
    cout<<"GCD is: "<<ans<<endl;
    
    return 0;
}

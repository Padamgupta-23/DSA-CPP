#include<bits/stdc++.h>
using namespace std;

int binary_to_decimal(string n){
    int length=n.length();
    int pow=1;
    int result=0;

    for(int i=length-1; i>=0; i--){
        if(n[i]=='1'){
            result+=pow;
        }
        pow=pow*2;
    }
    return result;
}

int main(){
    string binary_num;
    cout<<"Enter a number: "<<endl;    //101
    cin>>binary_num;

    int ans=binary_to_decimal(binary_num);
    cout<<"Binary num: "<<ans<<endl;

    return 0;
}

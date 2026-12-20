// Palindrome Number

#include<bits/stdc++.h>
using namespace std;

bool is_palindrom(int num){
    int copy_n=num;
    int result=0;

    while(num!=0){
        int remainder=num%10;
        result=(result*10)+remainder;
        num=num/10;
    }
    return copy_n==result;
}

int main(){
    int num;
    cout<<"Enter a Palindrom number:";
    cin>>num;

    bool ans=is_palindrom(num);
    cout<<ans<<endl;
}

// A Harshad number (also known as a Niven number) is a positive integer that is evenly divisible by the sum of its own digits

#include<bits/stdc++.h>
using namespace std;

int sum_of_digit(int n){
    int result=0;
    while(n!=0){
        int lastdigit=n%10;
        result+=lastdigit;
        n=n/10;
    }
    return result;
}

int main(){

    int n;
    cout<<"enter a number: "<<endl;
    cin>>n;

    int digit_sum=sum_of_digit(n);
    
    if(n%digit_sum==0){
        cout<<"Harshad Number"<<endl;
    }else{
        cout<<"not Harshad Number"<<endl;
    }
    return 0;
}

// Strong Number or Krishnamurthy number or factorion

#include<bits/stdc++.h>
using namespace std;

int find_factorial(int n){
    int result=1;

    while(n>0){
        result=result*(n);
        n--;
    }
    return result;
}

int main(){
    long long num;
    cout<<"Enter number: "<<endl;
    cin>>num;

    if(num<=0){
        cout<<false<<endl;
        return 0;
    }

    long long int copy_n =num;
    long long int sum_of_digits=0;
    while(num!=0){
        int lastdigit=num%10;
        int fact=find_factorial(lastdigit);
        sum_of_digits=sum_of_digits+fact;
        num=num/10;
    }
    if(copy_n==sum_of_digits){
        cout<<true<<endl;
    }else{
        cout<<false<<endl;
    }
    return 0;
}

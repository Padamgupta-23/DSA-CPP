// Prime Numbers: Has exactly 2 factors, 1 & itself


// Better Approach : O(sqrt(n))

#include<bits/stdc++.h>
using namespace std;

bool check_prime(int n){
    bool flag=true;
    if(n<=1){
        return false;
    }
    for(int i=2; i<=sqrt(n); i++){
        if(n%i==0){
            flag=false;
        }
    }
    return flag;
}

int main(){
    int n;
    cout<<"Enter n: "<<endl;
    cin>>n;

    bool is_prime=check_prime(n);
    cout<<is_prime<<endl;

    return 0;
}

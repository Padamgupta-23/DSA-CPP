#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter a number";   //1234
    cin>>n;

    
    int copy_n=n;
    int result=0;
    if(n==0){
        result=1;
    }
    int multiplier=1;
    while(n!=0){
        int lastdigit=n%10;

        if(lastdigit==0){
            result=result+(1*multiplier);
        }
        else{
            result=result+(lastdigit*multiplier);
        }
        n=n/10;
        multiplier*=10;
    }
    cout<<result<<endl;

    return 0;
}

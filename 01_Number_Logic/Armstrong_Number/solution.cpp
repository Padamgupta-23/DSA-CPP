#include<bits/stdc++.h>
using namespace std;

int digitnum(int n){
    int count=0;
    while(n!=0){
        int lastdigit=n%10;
        count++;
        n=n/10;
    }
    return count;
}

int lastdigitpowerup(int n, int count){
    int result=1;
    for(int i=1; i<=count; i++){
        result=result*n;
    }
    return result;
}

int main(){

    int n;
    cout<<"Enter n: "<<endl;
    cin>>n;

    int copy_n=n;
    int count=digitnum(n); 
    int result=0;
    while(n!=0){
        int lastdigit=n%10;
        int lastdigit_sum=lastdigitpowerup(lastdigit,count);
        result=result+lastdigit_sum;
        n=n/10;
    }
    
    if(result==copy_n){
        cout<<true<<endl;
    }
    else{
        cout<<false<<endl;
    }

    return 0;
}

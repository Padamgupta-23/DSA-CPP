// Q. Count Primes till n.

// Input: n = 10
// Output: 4
// Explanation: There are 4 prime numbers less than 10, they are 2, 3, 5, 7.

// Seive of Eratosthenes

#include<bits/stdc++.h>
using namespace std;

int count_primes(int n){

    if(n<=2){
        return 0;
    }

    vector<bool> mylist(n+1, true);
    for(int i=2; i*i<n; i++){
        if(mylist[i]==true){
            for(int j=i*i; j<n; j=j+i){
                mylist[j]=false;
            }
        }
    }

    int count=0;
    for(int i=2; i<n; i++){
        if(mylist[i]==true){
            count++;
        }
    }
    return count;
}


// !Its too expensive T.C: O(N*✓N).
// bool check_prime(int n){
//     bool flag=true;
//     if(n<=1){
//         return false;
//     }
//     for(int i=2; i<=sqrt(n); i++){
//         if(n%i==0){
//             flag=false;
//         }
//     }
//     return flag;
// }

// int prime_in_range(int n){
//     int count=0;

//     for(int i=2; i<n; i++){
//         if(check_prime(i)){
//             count++;
//         }
//     }
//     return count;
// }

int main(){
    int n;
    cout<<"Enter n: "<<endl;
    cin>>n;
    int ans=count_primes(n);
    cout<<ans<<endl;

    // int answer=prime_in_range(n);
    // cout<<answer<<endl;

    return 0;
}

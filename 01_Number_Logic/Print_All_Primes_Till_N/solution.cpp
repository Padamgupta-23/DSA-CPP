#include<bits/stdc++.h>
using namespace std;

vector<int> primeTillN(int n){
    vector<int> output;

    if(n==0 || n==1){
        return output;
    }

    vector<bool> mylist(n+1, true);
    for(int i=2; i*i<=n; i++){
        if(mylist[i]==true){           // Run inner loop only for prime numbers
            for(int j=i*i; j<=n; j+=i){
                mylist[j]=false;
            }
        }
    }

    for(int i=2; i<=n; i++){
        if(mylist[i]==true){
            output.push_back(i);
        }
    }
    return output;
}

int main(){
    int n;
    cout<<"Enter n: "<<endl;
    cin>>n;

    vector<int> ans=primeTillN(n);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<",";
    }
    
    return 0;
}

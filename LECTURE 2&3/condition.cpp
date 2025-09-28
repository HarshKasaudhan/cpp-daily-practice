#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"ENTER THE NUMBER TO CHECK: ";
    cin>>n;
    bool isPrime=true;

    for(int i=2; i<=n-1; i++){
        if(n%i==0){
            isPrime=false;
            break;
        }
    }
    if(isPrime){
        cout<<"It is a prime number\n";
    }else{
        cout<<"It is not a prime number\n";
    }
    return 0;
}
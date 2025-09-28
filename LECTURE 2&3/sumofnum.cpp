#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"ENTER THE VLAUE OF N: ";
    cin>>n;
    int sum=0;

    for(int i=1;i<=n;i++){
        if(i%3==0){
            sum+=i;
        }
    }
    cout<<"sum of number from 1 to n "<<n<<" that are divisible by 3 is: "<<sum<<"\n";
    return 0;

}
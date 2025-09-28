#include<iostream>
using namespace std;

int main(){
    int n=4;

    // FOR NUMBERS

    // for(int i=0;i<n;i++){
    //     for(int j=0;j<i;j++){
    //        cout << " ";
    //     }
    //     for(int j=0;j<n-i;j++){
    //        cout << (i+1);
    //     }
    //     cout << endl;
    // }

    // FOR ALPHABETS 
    
    char ch='A';
    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++){
            cout << " ";
        }
        for(int j=0; j< n-i; j++){
            cout << ch;
        }
        cout<<endl;
        ch++;
    }
    return 0;
}
#include <iostream>
using namespace std;
int main(){
    int num {0}, row{0}, column{0}, stars{0};
    cout<<"N = ";
    cin>>num;
    for(row = 1; row <= num/2; row++){
        for(column = 1; column <= num-row; column++){
            cout<<" ";
        }
        for(stars = 1; stars<=(2*row)-1 ; stars++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(row = (num-2)/2; row >= 1; row--){
        for(column = 1; column <= num-row; column++){
            cout<<" ";
        }
        for(stars = 1; stars<=(2*row)-1 ; stars++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
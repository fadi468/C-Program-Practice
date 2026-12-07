#include <iostream>
using namespace std;
int main(){
    int a{0}, digit{0}, reverse{0},temporary{0};
    bool found = false;
    cout<<"N = ";
    cin>>a;
    while(!found){
        int original = a;
        temporary = a;
        reverse = 0;
        while(temporary>0){
            digit = temporary%10;
            reverse = reverse*10 + digit;
            temporary = temporary/10;
        }
            if(original == reverse){
                found = true;
            }
            else{
                a++;
            }
        
    }
    cout<<"Palindrom: "<<a;
    return 0;
}
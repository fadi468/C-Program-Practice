#include <iostream>
using namespace std;
int main(){
    int binary{0}, reminder{}, num{0}, place {1};
    cout<<"N = ";
    cin>>num;
    while(num>0){
        reminder = num%2;
        binary = binary + reminder*place;
        place = place*10;
        num = num/2;
    }
     cout<<"Binary = "<<binary;

    return 0;
}
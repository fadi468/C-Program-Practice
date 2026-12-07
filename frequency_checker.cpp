#include <iostream>
using namespace std;
int frequencyChecker(int number, int digit);
int main(){
    int num, dig;
    cout<<"Enter number: ";
    cin>>num;
    cout<<"Enter digit: ";
    cin>>dig;
    frequencyChecker(num, dig);
    return 0;

}
int frequencyChecker(int number, int digit){
    int reminder{0}, count{0}, numbr{0};
    while(number>0){
        reminder = number%10;
        number = number/10;

        if(reminder == digit){
        count = count + 1;
        }

}
  cout<<"Frequency: "<<count;
  return count;
}
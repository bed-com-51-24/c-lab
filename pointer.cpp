#include <iostream>
using namespace std;

int main(){
    int firstValue;
    int secondValue;
    //introducing a pointers in the code
      int *p= nullptr;

      //assign a pointer to the address of the integer and give it a vaue
      p =&firstValue;
      *p = 10;
      // assig the pointer to the adress of the second value and give it a value
      p = &secondValue;
      *p=20;
      cout<<"firstValue is:"<<firstValue<<endl;
      cout<<"secondValue is:"<<secondValue<<endl;
      return 0;
      
}


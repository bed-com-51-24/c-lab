#include <iostream>
using namespace std;

  int main(){
    int* pointers = nullptr;

    int integerVar = 5;
    pointers=&integerVar;
    cout<<"the value of the integer is:"<<integerVar<<endl;
    cout<<"the address of the integer is :"<<&integerVar<<endl;
    cout<<"the address assisned to the pointer is :"<<pointers<<endl;
    cout<<"return the address of the pointer:"<<&pointers <<endl;
    return 0;

  }
  
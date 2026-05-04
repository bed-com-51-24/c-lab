#include <iostream>
using namespace std;

    int main(){
        int  c = 20;
        int *pointer = &c;
        cout<<"the size of the variable is:"<<sizeof(c)<<endl;
        cout<<"the size of the pointer is:"<<sizeof(pointer)<<endl;

      return 0;
    }
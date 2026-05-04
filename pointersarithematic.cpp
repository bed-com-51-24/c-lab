# include <iostream>
using namespace std;

  int main(){
      int  x = 20;
     int *pointerA =&x;
     int  *pointerB = pointerA;
    

     if(pointerA == nullptr){
      cout <<"this is invalid pointer"<<endl;

     }
     else if ((pointerA != nullptr && pointerA == pointerB))
     {
      cout<<"both are refering to the same adress"<<endl;
     }
     
        return 0;


  }
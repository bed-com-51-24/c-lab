#include <iostream>
using namespace std;

int main(){
  int a = 12;
  int b = 10;

  if (a == b){
    cout<<"both are  the same"<<endl;
  }
  else if (a != b)
  {
    cout<<"they are different"<<endl;
  }
  else if (b >= a)
  {
    cout<<"true"<<endl;
  }
  else if (a <= b)
  {
    cout<<"false"<<endl;
  }
  else{
    cout<<"a is greater than b"<<endl;
  }
  
}
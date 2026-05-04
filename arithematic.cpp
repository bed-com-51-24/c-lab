#include <iostream>
using namespace std;

int main(){
  int a = 21;
  int b = 10;
  int c;

  c = a + b;

  cout<<"line 1 the value of c is:"<<c<<endl;

  c = a - b;

  cout<<"line 2 the value of c is:"<<c<<endl;

  c = a * b;

  cout<<"line 3 the value of c is:"<<c<<endl;

  c = a /b;

  cout<<"line 4 the value of c is:"<<c<<endl;

  c = a % b;

  cout<<"line 5 the value of c is:"<<c<<endl;
  
   c = a++;
   cout<<"line 6 the value of c is"<<c<<endl;

   c = a--;
   cout<<"line 7 the value of c is"<<c<<endl;
   

  return 0;

}
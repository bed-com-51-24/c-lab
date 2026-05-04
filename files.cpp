#include <iostream>
#include<fstream>
using namespace std;
    
int main(){
  //creating the  file called test .txt
  //ofstream myfile("test.txt ");
 // myfile<<"database 80%"<<endl;
  //myfile.close();
  //read to the file
  ifstream myfile("test.txt");
  //introduce a variable with a data type of string
  string computer;
  //myfile>>computer;
  getline(myfile,computer);
  myfile.close();
  cout<<computer<<endl;
  return 0;
}

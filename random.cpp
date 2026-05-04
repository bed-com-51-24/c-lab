#include <iostream>
#include <random>
using namespace std;

int  main(){
  // genrate a  random number between (0:11)
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution <>distrib(0,11);
  int daysUntilExpiration=distrib(gen);
  cout<<daysUntilExpiration;
  return 0;

}
#include <iostream>
#include<cstring>
using namespace std;


  int  main(){
      
    char str1[]= "ketrona";
    char str2[]= "shawn";
    //strcpy(str1,str2);
    //strcat(str1,str2);
    // int len =strlen(str1);
    //int comp;
    if(strcmp(str1,str2)==0){
        
        cout<<"true"<<endl;

    }
    else{
      cout<<"false"<<endl;
    }
    
    //cout<<str2<<endl;
    return 0; 
  }
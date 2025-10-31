#include <iostream>
using namespace std;
int main() {
 string password="python123";
 string ispassword;
 bool correct=true;
 do{
     cout<<"enter the password: ";
     cin>>ispassword;
     if(ispassword==password){
         cout<<"Correct Password";
         correct=false;
     }
       else{cout<<"Try again"<<endl;}
     }while(correct);

    return 0;
}
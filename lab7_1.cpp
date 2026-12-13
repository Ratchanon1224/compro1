#include<iostream>
#include<string>
using namespace std;

int main(){
    string x;
    int i = 0;
    int cnt = 0;
    cout << "Create a password: ";
    cin>>x;
    while(x.size()>i){
        if(x[i]=='7'&& x[i+1]=='7'&& x[i+2]=='7'){
            if(x[i+3]=='7'){
                break;
            }
            else{
                cnt++;
            }
        }
        i++;
    }
    if(cnt>=1){
        cout << "Good password.";
    }
    else{
        cout << "Bad password.";
    }
  return 0;
}
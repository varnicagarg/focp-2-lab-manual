#include <iostream>
using namespace std;
int main(){
    int num;
    int sum=0;
    cout << "enter number to add, 0 to stop" <<endl;
    while (1){
        cin >> num;
        if (num==0){
            break;
       if (num<0){
            cout <<"negative not allowed";
            continue;
        if(num>0){

         sum+=num;}
        }
       

        }
    cout << "total sum" <<sum <<endl;
   
    }
    return 0;
}
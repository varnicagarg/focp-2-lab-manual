#include <iostream>
#include <conio.h>
using namespace std;
int main(){
    int marks;
    cout<<"enter your marks";
    cin>>marks;
    if (marks<0 || marks>100){
        cout<<"invalid input";
        return 0;
    }
    switch (marks/10){
        case 10:
        case 9: 
            cout<<"grade A\n";
            break;
        case 8:
            cout<<"grade B\n";  
            break;
        case 7:
            cout<<"grade C\n";
            break;
        case 6:
            cout<<"grade D\n";
            break;
        case 5:
            cout<<"grade E\n";
            break;
        default:
            cout<<"grade F\n";
            break;
            
    }
    return 0;

}


  
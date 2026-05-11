#include<iostream>
#include<string>

using namespace std;
class bankaccount{
    private:
    string accountholdername;
    public:
    int balance;
    int rewardpoints;
  bankaccount(string name,int bal,int points){
    accountholdername=name;
    balance=bal;
    rewardpoints=points;

  }
  void withdraw(){
    balance=balance-500;
    rewardpoints=rewardpoints-20;

  }
  void displayaccount(){
    cout<<"account holder name"<<accountholdername<<endl;
    cout<<"balance"<<balance<<endl;
    cout<<"reward points"<<rewardpoints<<endl;


  }
};
int main(){
    bankaccount acc("varnica",50000,200);
    cout<<"before withdrawal"<<endl;
    acc.displayaccount();
    acc.withdraw();
    cout<<"after withdrawal"<<endl;
    acc.displayaccount();
    return 0;
}


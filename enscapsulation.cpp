#include <bits/stdc++.h>
using namespace std;

class Account{

private:
    int balance;
    
    public:
    Account(){
        balance = 0;
    }

    public:
    void showBalance(){
        cout << "Current balance is : " << balance << endl;
    }
    public:
    void addBalance(int amt){
        balance += amt;
        cout << "Amount has been added  : " << amt << endl;
        ;
    }
    void resetBalance(){
        balance = 0;
    }
  
};

int main (){
    Account acc;
    acc.addBalance(800);
    acc.addBalance(450);
    acc.showBalance();
    acc.resetBalance();
      acc.showBalance();
    return 0;
}
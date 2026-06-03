#include<iostream>
using namespace std;

class Bank{
    public:

    int amount=0;
    Bank(int amount){
        this->amount=amount;
    }
    void getBalance(){
        cout<<"Balance is "<<this->amount<<endl;
    }
     void deposit(int amount){
        if(amount>10000){
            cout<<"Can't deposit that much amount\n";
        }
        else{
            this->amount=this->amount+amount;
        }
    }
    void withdraw(int amount){
        if(this->amount-amount<2000){
            cout<<"Can't withdraw\n";
        }
        else{
            this->amount=this->amount-amount;
        }
    }
};
int main(){
    Bank *obj=new Bank(1000);
    obj->getBalance();
    obj->deposit(5000);
    obj->getBalance();
    obj->withdraw(5000);
    obj->getBalance();
    return 0;
}

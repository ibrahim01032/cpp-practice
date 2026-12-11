#include <iostream>
#include <iomanip>
using namespace std;

int main()
{ 
    int pin;
    for(int i=1;i<=3;i++){
        cout<<"Enter the Pin\n";
        cin>>pin;
        if(pin==1234){
            cout<<"WElcome\n";
            break;
        }else{cout<<"Wrong pin\n";

    }}
    if(pin!=1234){
       cout<<"Card Blocked\n";
       return 0;
}
  double balance=1000.0,deposit,withdraw;
int choice; 
do{
    cout<<"1.Check balance\n2.Deposit\n3.Withdraw\n4.Exit\nChoose: \n";
    cin>>choice;
    switch (choice) {
  case 1:
                cout<<fixed<<setprecision(2);
        cout<<"Your balance is : "<<balance<<endl;
        break;
    case 2:

                cout<<"Enter tour deposit: \n";
                      cin>>deposit;
        while(deposit<=0){
            cout<<"Invalid! Try again \n";
                    cin>>deposit;
        }
        balance=balance+deposit;
        break;
    case 3:
                cout<<"Enter your withdraw: \n";
        cin>>withdraw;
        while(withdraw>balance&&withdraw<=0){
            cout<<"Not enough balance! \n";
            cin>>withdraw;
        }balance=balance-withdraw;
        break;
    case 4:
                cout<<"Exit \n";
        break;
    default:cout<<"Invalid number! Try again \n";
        break;
    }

}
    while(choice!=4);








return 0;
}


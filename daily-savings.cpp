
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{int days;
    double total=0,amount=0;

cout<<"Enter the number of days :"<<endl;
cin>>days;
cout<<fixed<<setprecision(2)<<endl;
while (days<1){
    cout<<"Error! Enter 1 or more "<<endl;
    cin>>days; }

for(double i=1;i<=8;i++){
amount=amount+i;

cout<<"The amount of day "<<i<<"= :$ "<<i<<endl;
}
cout<<"The total is :$ "<<amount<<endl;
    return 0;
}

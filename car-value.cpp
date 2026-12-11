#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double worth=20000;
    cout<<fixed<<setprecision(2)<<endl;
    for(int i=1;i<=8;i++){
        worth=worth-(worth*0.12);
        cout<<"Year "<<i<<":$"<<worth<<endl;
    }
    return 0;

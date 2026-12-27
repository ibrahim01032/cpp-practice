#include <iostream>
#include <iomanip>
using namespace std;

void prtitArray(int nums[],int size){
    for(int i=0;i<size;i++)
        cout<<nums[i]<<" ";
}
int getsum(int nums[],int size){
    int sum=0;
    for(int i=0;i<size;i++)
        sum+=nums[i];
    return sum;
}
int getmax(int nums[],int size){
    int max=nums[0];
    for(int i=0;i<size;i++){
        if(max<nums[i])
            max=nums[i];
    }


    return max;
    }
int counteven(int nums[],int size){
   int even=0;
    for(int i=0;i<size;i++){
       if((nums[i]%2)==0)
            even++;
    }


    return even;
}
int main()
{
    int arr[6];
    for(int i=0;i<=5;i++){
        cout<<"Enter number"<<i+1<<":  ";
        cin>>arr[i];
    }
    prtitArray(arr,6);
    cout<<endl;
    cout<<"The sum is : "<<getsum(arr,6)<<endl;
    cout<<fixed<<setprecision(2);
    cout<<"The avg is : "<<(getsum(arr,6))/6.0<<endl;
    cout<<"The max is : "<<getmax(arr,6)<<endl;
    cout<<"The num of even is : "<<counteven(arr,6)<<endl;
    cout<<"eh elhalawa de ya 3aaaaaalmy\n ";
    cout<<"ibrahim el4erbiny\n ";
    cout<<"$$$$$$$$$$$$$$$$$\n ";



    return 0;
}

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{ int students;

cout<<"Enter the number of students : "<<endl;
cin>>students;
while(students<1){
    cout<<"Error! enter 1 or more. "<<endl;
    cin>>students;
 }
double grade,total=0;
int maxgrade=-1;
int passed=0,failed=0;
for(int i=1;i<=students;i++){
    cout<<"Enter the grade of student "<<i<<endl;
    cin>>grade;
    if (grade<0||grade>100){
        cout<<"Error! The grade is unexpected "<<endl;
    }
    if (grade>=50){
        passed++;
        cout<<"Passed++ "<<endl;

   } else { failed++;
            cout<<"Failed++ "<<endl;

        }
    if(grade>maxgrade){
        maxgrade=grade;
    }
    total=total+grade;

}
cout<<fixed<<setprecision(2)<<endl;
cout<<"Passed students is : "<<passed<<endl;
cout<<"Failed students is : "<<failed<<endl;
double average=total/students;
cout<<"The average is : "<<average<<endl;
cout<<"The highest grade is : "<<maxgrade<<endl;
cout<<"Hemooo   *****************************************   Hemooo"<<endl;
cout<<"                          :)                                 "<<endl;
    return 0;
}

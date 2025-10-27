#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double a,b,c;
    cout<<"enter the number:";
    cin>>a>>b>>c;
    double Root1,Root2, Root,discriminant=b*b-4*a*c;
    if(discriminant>0){
        Root1=(-b+sqrt(discriminant))/(2*a);
        Root2=(-b-sqrt(discriminant))/(2*a);
        cout<<"Roots are real and different."<<endl;
        cout<<"root1:"<<Root1<<endl;
        cout<<"root2:"<<Root2<<endl;


    }
    else if(discriminant==0){
        Root=(-b)/(2*a);
     cout<<"Roots are real and same."<<endl;
        cout<<"Root1=Root2="<<Root<<endl;

    }
else{
    double realpart=-b/(2*a);
    double imagepart=sqrt(-discriminant)/(2*a);
    cout<<"Roots are complex and different."<<endl;
    cout<<"Root1="<<realpart<<"+"<<imagepart<<"i"<<endl;
    cout<<"Root2="<<realpart<<"-"<<imagepart<<"i"<<endl;
}
return 0;
}
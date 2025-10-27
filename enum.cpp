#include<iostream>
using namespace std;
enum days{sun,mon,tue,wed,thu,fri,sat};
int main(){
    days today;
    today=sun;
    cout<<"Numeric value of today(sun)="<<today<<endl;
    if(today==sun){
        cout<<"today is sunday"<<endl;
        


    }
    return 0;



}

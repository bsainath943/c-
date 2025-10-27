#include<iostream>
using namespace std;
void display(int x);
void display(float y);
void display(double z);

int main(){
    int x;float y;double z;
    cout<<"enter the integer,float,double no:";
    cin>>x>>y>>z;
    display(x);
    display(y);
    display(z);
    return 0;
}
    void display(int x){
        cout<<x<<endl;

    }
    void display(float y)
    {
        cout<<y<<endl;

    }
    void display(double z)
    {
        cout<<z<<endl;
    }
    





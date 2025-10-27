#include<iostream>
using namespace std;
class hello{
    public :int a,b;
    void read(){
        cout<<"enter the two no";
        cin>>a>>b;
    }
    void display(){
        cout<<a<<b<<endl;
    }
};

int main(){
    hello h1;
    h1.read();
    h1.display();
    return 0;


}

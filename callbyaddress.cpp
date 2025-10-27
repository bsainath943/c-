#include<iostream>
using namespace std;
void swap(int *a,int *b);
int main(){
    int a,b;
    cout<<"enter the two no";
    cin>>a>>b;
    swap(&a,&b);
    cout<<a<<b<<endl;
    return 0;
}
void swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;

}
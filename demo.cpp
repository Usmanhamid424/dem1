#include<iostream>
using namespace std;
void add(float a, float b){
    cout<<"Sum: "<<a+b<<endl;

}
int main(){
    cout<<"Hello, Me!"<<endl;
    cout<<"Enter two numbers: ";
    float x,y;
    cin>>x>>y;
    add(x,y);
    return 0;
}
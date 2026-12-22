#include <iostream>
using namespace std;

void display(int a){
    cout<< "Integer: "<< a<< endl;
}

void display(float a){
    cout<< "Float: "<< a<< endl;
}

void display(string a){
    cout<< "String: "<< a<< endl;
}

int main(){
    display(67);
    display(1.22f);
    display("America");
    return 0;
}
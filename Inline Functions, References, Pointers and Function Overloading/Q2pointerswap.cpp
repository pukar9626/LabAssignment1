#include <iostream>
using namespace std;

void Swap(int *x, int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main(){
    int a, b;
    cout<< "Enter the first number: ";
    cin>> a;
    cout<< "Enter the second number: ";
    cin>> b;

    cout<< endl<< "Before swapping: "<< endl;
    cout<< "First number: "<< a<< endl;
    cout<< "Second number: "<< b<< endl;

    Swap(&a, &b);

    cout<< endl<< "After swapping: "<< endl;
    cout<< "First number: "<< a<< endl;
    cout<< "Second number: "<< b<< endl;

    return 0;
}
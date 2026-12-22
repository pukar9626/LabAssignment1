#include <iostream>
using namespace std;

inline int max(int a, int b){
    if (a > b){
        return a;
    }
    else{
        return b;
    }
}

float max(float a, float b){
    if (a > b){
        return a;
    }
    else{
        return b;
    }
}

inline int max(int a, int b, int c){
    if (a > b && a > c){
        return a;
    }
    else if (b > a && b > c){
        return b;
    }
    else{
        return c;
    }
}

int main(){
    cout<< "Maximum of two integers (5, 10): "<< max(5, 10)<< endl;
    cout<< "Maximum of two floats (5.5, 10.2): "<< max(5.5f, 10.2f)<< endl;
    cout<< "Maximum of three integers (5, 10, 7): "<< max(5, 10, 7)<< endl;
    return 0;
}
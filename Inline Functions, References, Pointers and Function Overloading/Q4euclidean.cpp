#include <iostream>
#include <cmath>
using namespace std;

inline float euclideanDistance(float x1, float y1, float x2, float y2){
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main(){
    float x1, y1, x2, y2;
    cout<< "Enter the coordinates of the first point (x1, y1): ";
    cin>> x1>> y1;
    cout<< "Enter the coordinates of the second point (x2, y2): ";
    cin>> x2>> y2;
    cout<< "Euclidean distance: "<< euclideanDistance(x1, y1, x2, y2)<< endl;
    return 0;
}
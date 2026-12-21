#include <iostream>
using namespace std;

class Book{
    private:
    string title;
    string author;
    float price;

    public:
    void setData(string t, string a, float p){
        title = t;
        author = a;
        price = p;
    }

    void getData(){
        cout<< endl<< "Title: "<< title<< endl;
        cout<< "Author: "<< author<< endl;
        cout<< "Price: "<< price<< endl;
    }
};

int main(){
    Book b1[3];
    int i;
    string t, a;
    float p;

    for(i=0; i<3; i++){
        cout<< "Enter Title: ";
        cin>> t;
        cout<< "Enter Author: ";
        cin>> a;
        cout<< "Enter Price: ";
        cin>> p;
        b1[i].setData(t, a, p);
        cout<< endl;
    }

    for(i=0; i<3; i++){
        b1[i].getData();
    }
    return 0;
}

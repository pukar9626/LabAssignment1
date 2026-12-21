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
    Book b1, b2;
    b1.setData("The Great Gatsby", "F. Scott Fitzgerald", 499);
    b2.setData("To Kill a Mockingbird", "Harper Lee", 599);

    b1.getData();
    b2.getData();
    return 0;
}

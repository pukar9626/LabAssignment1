#include <iostream>
using namespace std;

class Book{
    private:
    string title;
    string author;
    float price;
    static int count;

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

    Book (){
        ++count;
    }

    static void getCount(){
        cout<< endl<< "Total Books: "<< count<< endl;
    }
};

int Book::count = 0;

int main(){
    Book::getCount();
    Book b1;
    b1.setData("Book1", "Author1", 100);
    b1.getData();
    Book::getCount();

    Book b2;
    b2.setData("Book2", "Author2", 200);
    b2.getData();
    Book::getCount();

    Book b3;
    b3.setData("Book3", "Author3", 300);
    b3.getData();
    Book::getCount();
    return 0;
}
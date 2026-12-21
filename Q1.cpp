#include <iostream>
using namespace std;

class Student{
    private:
    int rollno;
    string name;
    int year;
    string program;
    string email;
    public:
    void enterData(){
        cout<< "Enter Roll No: ";
        cin>> rollno;
        cout<< "Enter Name: ";
        cin>> name;
        cout<< "Enter Year: ";
        cin>> year;
        cout<< "Enter Program: ";
        cin>> program;
        cout<< "Enter Email: ";
        cin>> email;
    }
    
    void displayData(){
        cout<< endl<< "Roll No: "<< rollno<< endl;
        cout<< "Name: "<< name<< endl;
        cout<< "Year: "<< year<< endl;
        cout<< "Program: "<< program<< endl;
        cout<< "Email: "<< email<< endl;
    }
};

int main(){
    Student s1;
    s1.enterData();
    s1.displayData();
    return 0;
}
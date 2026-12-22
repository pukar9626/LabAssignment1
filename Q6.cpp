#include <iostream>
using namespace std;

class Civil{
    private:
    int year;
    int rollno;
    string name;
    static string hod_name;

    public:
    void setData(int y, int r, string n){
        year = y;
        rollno = r;
        name = n;
    }

    void getData(){
        cout<< endl<< "Year: "<< year<< endl;
        cout<< "Roll No: "<< rollno<< endl;
        cout<< "Name: "<< name<< endl;
    }

    static void changeHOD(string newHOD){
        hod_name = newHOD;
    }

    static string getHOD(){
        return hod_name;
    }
};

string Civil::hod_name = "Balen Oli";

int main(){
    Civil c[3];
    int i, y, r;
    string n, newHOD;

    for(i=0; i<3; i++){
        cout<< "Enter Year: ";
        cin>> y;
        cout<< "Enter Roll No: ";
        cin>> r;
        cout<< "Enter Name: ";
        cin>> n;
        c[i].setData(y, r, n);
        cout<< endl;
    }

    for(i=0; i<3; i++){
        c[i].getData();
    }

    cout<< endl<< "HOD Name: "<< Civil::getHOD()<< endl;

    cout<< endl<< "Enter new HOD Name: ";
    cin>> newHOD;
    Civil::changeHOD(newHOD);
    cout<< endl<< "HOD name updated to: "<< Civil::getHOD()<< endl;
    return 0;
}
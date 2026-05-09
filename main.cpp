#include <iostream>
#include <fstream>
#include<cstdio>
using namespace std;

int main() {

    int choice;
    int roll;
    string name;

    while(true) {

        cout << "\n===== Student Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Display Students" << endl;
        cout<<"3.Delete Student"<<endl;
        cout << "4.. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1) {

            cout << "Enter Roll Number: ";
            cin >> roll;

            cout << "Enter Name: ";
            cin >> name;

            ofstream file("students.txt", ios::app);

            file << roll << " " << name << endl;

            file.close();

            cout << "Student Added Successfully!" << endl;
        }

        else if(choice == 2) {

            ifstream file("students.txt");

            cout << "\nStudent Records:\n";

            while(file >> roll >> name) {

                cout << "Roll Number: " << roll << endl;
                cout << "Name: " << name << endl;
                cout << "-------------------" << endl;
            }

            file.close();
        }
        else if(choice == 3) {

    int deleteRoll;
    bool found = false;

    cout << "Enter Roll Number to Delete: ";
    cin >> deleteRoll;

    ifstream file("students.txt");
    ofstream temp("temp.txt");

    while(file >> roll >> name) {

        if(roll != deleteRoll) {

            temp << roll << " " << name << endl;
        }
        else {

            found = true;
        }
    }

    file.close();
    temp.close();

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found) {

        cout << "Student Deleted Successfully!" << endl;
    }
    else {

        cout << "Student Not Found!" << endl;
    }
}

        else if(choice == 4) {

            cout << "Exiting Program..." << endl;
            break;
        }

        else {

            cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string name;
    int grade;
};

int main(){
    vector<Student> students;
    int choice;
    
    do {
        cout << "\n1. Add student\n2. Show all\n3. Show average\n0. Exit\n> ";
        cin >> choice;
        
        if (choice == 1){
            Student s;
            cout << "Enter name:";
            cin >> s.name;
            cout << "Enter grade:";
            cin >> s.grade;
            students.push_back(s);
        }
         else if (choice == 2){
            for (const Student& s : students){
                cout << s.name << " - " << s.grade << endl;
            }
         }
         else if (choice == 3){
            if (students.empty()){
                cout << "No students yet" << endl;
            } else{
                double sum = 0;
                for ( const Student& s : students) sum += s.grade;
                cout << "Average grade:" << sum / students.size() << endl;
            }
         }
    } while (choice != 0);
    return 0;
}
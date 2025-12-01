#include <iostream>
    using namespace std;

    class person {
        public :
        int age;
        string name;

        void display() {
            cout << "Name : "<< name << endl;
            cout << "Age : "<< age << endl;

        }
    };

    class student : public person {
        public : 
        int rollnumber;

        void showroll() {
            cout << "Roll Number : "<< rollnumber << endl;
        }
    };

    int main () {
        student s1;
        s1.name = "Muhammad Umer";
        s1.age = 20;
        s1.rollnumber = 3074;

        s1.display();
        s1.showroll();

        return 0;
    }


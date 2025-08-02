#include <bits/stdc++.h>
using namespace std;
class student {
    public:
        string name;
        int age;
        student()
        {
            name = "sinthia";
            age = 20;
        }
        student(string person_name, int person_age)
        {
            name = person_name;
            age = person_age;
        }
        void display()
        {
            cout << "name:" << name << " age:" << age << endl;
        }
};

int
main()
{
student s1;
student s2("sadiya",22);
s1.display();
s2.display();

    return 0;
}
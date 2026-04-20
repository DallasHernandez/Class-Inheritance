#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    int age;

public:
    void setAge(int age_value)
    {
        age = age_value;
    }
    int getAge()
    {
        return age;
    }
};

class Student : public Person
{
private:
    string student_name;

public:
    void setName(string name_value)
    {
        student_name = name_value;
    }
    void displayCard()
    {
        cout << "-------Student ID Card---------" << endl;
        cout << "Name: " << student_name << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Status: Active Student" << endl;


    }
};
int main()
{
    Student student_object;
    string input_name;
    int input_age;

    cout << "Please enter Name: ";
    getline(cin, input_name);

    cout << "Enter Age: ";
    cin >> input_age;

    student_object.setName(input_name);
    student_object.setAge(input_age);

    student_object.displayCard();

    return 0;







}


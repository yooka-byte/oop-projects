#ifndef STAFF_H
#define STAFF_H
#include <iostream>
#include <Person.h>
using namespace std;

class Staff:public Person
{
private:
    string role;
    float salary;
public:
     staff()
    {

    }
    staff(string role,float salary)
    {
        this->role=role;
        this->salary=salary;
    }
    void setRoll(string role)
    {
        this->role=role;
    }
    void setSalary(float salary)
    {
        this->salary=salary;
    }
    string getRole()
    {
        return role;
    }
    float getSalary()
    {
        return salary;
    }
    void information()
    {
        Person::information();
        cout<<"please enter your role :"<<endl;
        cin>>role;
        cout<<"please enter your salary :"<<endl;
        cin>>salary;
    }
    void print()
    {
        Person::print();
        cout<<"The role is : "<<role<<endl;
        cout<<"The salary is : "<<salary<<endl;
    }

};

#endif // STAFF_H

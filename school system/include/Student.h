#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <Person.h>
using namespace std;

class Student:public Person
{
private:
    string gradeLevel;
    float GPA;
public:
    student()
    {

    }
    student(string gradeLevel,float GPA)
    {
        this->gradeLevel=gradeLevel;
        this->GPA=GPA;

    }
    void setGradeLevel(string gradeLevel)
    {
        this->gradeLevel=gradeLevel;
    }
    void setGPA(float GPA)
    {
        this->GPA=GPA;
    }
    string getGradeLevel()
    {
        return gradeLevel;
    }
    float getGPA()
    {
        return GPA;
    }
    void information()
    {
        Person::information();
        cout<<"please enter the Grade Level : "<<endl;
        cin>>gradeLevel;
        cout<<"please enter the GPA  : "<<endl;
        cin>>GPA;
    }
    void print()
    {
        Person::print();
        cout<<"The Grade Level is : "<<gradeLevel<<endl;
        cout<<"The GPA is : "<<GPA<<endl;
    }
};

#endif // STUDENT_H

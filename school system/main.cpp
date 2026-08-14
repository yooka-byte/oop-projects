#include <iostream>
#include <Person.h>
#include <Student.h>
#include <Teacher.h>
#include <Staff.h>
#include <Course.h>
#include <Classroom.h>
#include <Exam.h>
#include <School.h>

using namespace std;

int main()
{
    School sh;
    int x;
    do
    {
        cout<<"Press 0 To Exit"<<endl;
        cout<<"Press 1 To Add Student"<<endl;
        cout<<"Press 2 To Add Teacher"<<endl;
        cout<<"Press 3 To Add Staff"<<endl;
        cout<<"Press 4 To Add Course"<<endl;
        cout<<"Press 5 To Add Class Room"<<endl;
        cout<<"Press 6 To Print All Students"<<endl;
        cout<<"Press 7 To Print All Teachers"<<endl;
        cout<<"Press 8 To Print All Staffs"<<endl;
        cout<<"Press 9 To Print All Courses"<<endl;
        cout<<"Press 10 To Print All Class Rooms"<<endl;
        cin>>x;
        system("cls");
        switch(x)
        {
        case 0:
            cout<<"The Program end Good bye"<<endl;
            break;
        case 1:
        {
            Student s;
            s.information();
            sh.addStudent(s);
            break;
        }
        case 2:
        {
            Teacher t;
            t.information();
            sh.addTeacher(t);
            break;
        }
        case 3:
        {
            Staff s;
            s.information();
            sh.addStaff(s);
            break;
        }
        case 4:
        {
            Course c;
            c.information();
            sh.addCourse(c);
            break;
        }
        case 5:
        {
            Classroom cl;
            cl.information();
            sh.addClassRoom(cl);
            break;

        }
        case 6:
            sh.printAllStudents();
            break;
        case 7:
            sh.printAllTeachers();
            break;
        case 8:
            sh.printAllStaffs();
            break;
        case 9:
            sh.printAllCourses();
            break;
        case 10:
            sh.printAllClassrooms();
            break;
        default:
            cout<<"Invalid option Press Number From (0 - 10)"<<endl;
            break;


        }

    }
    while(x!=0);


    }

#ifndef COURSE_H
#define COURSE_H
#include <iostream>

using namespace std;

class Course
{
  private:
      string courseCode;
      string courseName;
      string teacherName;
  public:
       Course()
      {

      }
       Course( string courseCode,string courseName,string teacherName)
      {
          this->courseCode=courseCode;
          this->courseName=courseName;
          this->teacherName=teacherName;
      }
      void setCourseCode(string courseCode)
      {
          this->courseCode=courseCode;
      }
      void setCourseName(string courseName)
      {
          this->courseName=courseName;
      }
      void setTeacherName(string teacherName)
      {
          this->teacherName=teacherName;
      }
      string getCourseCode()
      {
          return courseCode;
      }
      string getCourseName()
      {
          return courseName;
      }
      string getTeacherName()
      {
          return teacherName;
      }
      void information()
      {

          cout<<" please enter course code : "<<endl;
          cin>>courseCode;
          cout<<" please enter course name : "<<endl;
          cin>>courseName;
          cout<<" please enter teacher name : "<<endl;
          cin>>teacherName;
      }
      void print()
      {

          cout<<"The course code is : "<<courseCode<<endl;
          cout<<"The course name is : "<<courseName<<endl;
          cout<<"The teacher name is : "<<teacherName<<endl;
      }

};

#endif // COURSE_H

#ifndef PERSON_H
#define PERSON_H
#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string gender;
    string address;
    string phoneNumber;
    string email;
    int id;
public:
     person()
    {

    }
     person(string name, int age ,string gender ,string address, string phoneNumber, string email ,int id)
    {
       this-> name=name;
       this-> age=age;
       this-> gender=gender;
       this-> address=address;
       this-> phoneNumber=phoneNumber;
       this-> email=email;
       this-> id=id;
    }
    void setName(string name)
    {
        this-> name=name;
    }
    void setAge(int age)
    {
        this-> age=age;
    }
    void setGender(string gender)
    {
        this-> gender=gender;
    }
    void setAddress(string address)
    {
        this-> address=address;
    }
    void setPhoneNumber(string phoneNumber)
    {
        this-> phoneNumber=phoneNumber;
    }
    void setEmail(string email)
    {
        this-> email=email;
    }
    void setID(int id)
    {
        this-> id=id;
    }
    string getName()
    {
        return name;
    }
    int getAge()
    {
        return age;
    }
     string getGender()
    {
        return gender;
    }
     string getAddress()
    {
        return address;
    }
    string getPhoneNumber()
    {
        return phoneNumber;
    }
    string getEmail()
    {
        return email;
    }
    int getID()
    {
        return id;
    }
    void information()
    {
        cout<<"please enter your name : "<<endl;
        cin>>name;
        cout<<"please enter your age : "<<endl;
        cin>>age;
        cout<<"please enter your gender : "<<endl;
        cin>>gender;
        cout<<"please enter your address : "<<endl;
        cin>>address;
        cout<<"please enter your phone number : "<<endl;
        cin>>phoneNumber;
        cout<<"please enter your email : "<<endl;
        cin>>email;
        cout<<"please enter your ID : "<<endl;
        cin>>id;
    }
    void print()
    {
        cout<<"the name is : "<<name<<endl;
        cout<<"the age is : "<<age<<endl;
        cout<<"the gender is : "<<gender<<endl;
        cout<<"the address is : "<<address<<endl;
        cout<<"the phone number is : "<<phoneNumber<<endl;
        cout<<"the email is : "<<email<<endl;
        cout<<"the ID is : "<<id<<endl;
    }
};

#endif // PERSON_H

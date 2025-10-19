#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include "course.h"
using namespace std;
class Student
{
private:
    string name;
    int rollNo;
    float gpa;
    Course *course;

public:
    Student() : name(""), rollNo(0), gpa(0.0) , course(nullptr) {}
    Student(string n, int r, float g)
    {
        name = n;
        rollNo = r;
        gpa = g;
        course = nullptr;
    }
    Student(const Student &obj)
    {
        name = obj.name;
        rollNo = obj.rollNo;
        gpa = obj.gpa;
        course = new Course(*obj.course);
    }
    ~Student()
    {
        delete course;
    }
    void setName(string n) { name = n; }
    string getName() { return name; }
    void setRollNo(int r) { rollNo = r; }
    int getRollNo() { return rollNo; }
    void setGpa(float g) { gpa = g; }
    float getGpa() { return gpa; }

    void assignCourse(string c, int hours) { course = new Course(c, hours); }

    void display()
    {
        cout << "Student name : " << name << endl;
        cout << "Roll no :" << rollNo << endl;
        cout << "GPA : " << gpa << endl;
        course->display();
        cout << "-----------------------" << endl;
    }

    bool operator==(const Student &obj) const
    {
        return rollNo == obj.rollNo;
    }
    bool operator>(const Student &obj) const
    {
        return gpa > obj.gpa;
    }
};
#endif
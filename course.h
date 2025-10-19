#ifndef COURSE_H
#define COURSE_H

#include <iostream>
using namespace std;

class Course
{
private:
    string courseName;
    int creditHours;

public:
    Course() : courseName(""), creditHours(0) {}
    Course(string name, int credits) : courseName(name), creditHours(credits) {}

    void setCourseName(string name) { courseName = name; }
    string getCourseName() const { return courseName; }

    void setCreditHours(int credits) { creditHours = credits; }
    int getCreditHours() const { return creditHours; }
    void display() const
    {
        cout << "Course Name: " << courseName << endl;
        cout << "Credit Hours: " << creditHours << endl;
    }
};

#endif
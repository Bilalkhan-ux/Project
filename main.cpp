#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "student.h"
using namespace std;
int main()
{
    ofstream outFile("students.txt", ios::app);
    if (!outFile)
    {
        cout << "Error opening file for writing.\n";
        return 1;
    }
    vector<Student> v;
    int n;
    string name;
    int rollNo;
    float gpa;
    string courseName;
    int creditHours;

    while (true)
    {
        int choice;
        cout << "----- Student Management System -----\n";
        cout << "-------------------------------------\n";
        cout << "1. Add Students\n2. Display Students\n3. Compare Students\n4.Search Student\n5.Exit\n";
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            cin.ignore();
            cout << "You chose to add students.\n";
            cout << "Enter student's name :\n";
            getline(cin, name);
            cout << "Enter roll number of student : ";
            cin >> rollNo;

            cout << "Enter gpa of student  : ";
            cin >> gpa;

            cin.ignore();
            cout << "Enter course name for " << name << ": ";
            getline(cin, courseName);

            cout << "Enter credit hours: ";
            cin >> creditHours;
            Student s(name, rollNo, gpa);
            s.assignCourse(courseName, creditHours);
            v.push_back(s);
            outFile << name << "," << rollNo << "," << gpa << "," << courseName << "," << creditHours << "\n";
            break;
        }
        case 2:
            if (v.size() < 2)
            {
                cout << "Not enough students to compare! Please add at least two.\n";
                break;
            }
            cout << "You chose to display students.\n";
            for (auto &s : v)
            {
                s.display();
            }

            break;
        case 3:
            cout << "You chose to compare students.\n";
            int i, j;
            if (v.size() < 2)
            {
                cout << "Not enough students to compare! Please add at least two.\n";
                break;
            }
            cout << "Enter two student's id's you want to compare :\n";
            cin >> i >> j;
            i--;
            j--;
            if (v[i] == v[j])
            {
                cout << "Same roll No " << endl;
            }
            else
            {
                cout << "Different roll No " << endl;
            }
            if (v[i] > v[j])
            {
                cout << v[i].getName() << " has higher gpa \n";
            }
            else
            {
                cout << v[j].getName() << " has higher gpa \n";
            }
            break;
        case 4:
            if (v.empty())
            {
                cout << "No students available to search! Please add some first.\n";
                break;
            }
            cout << "You chose to search for a student.\n";
            int searchRollNo;
            cout << "Enter the roll number of the student to search: ";
            cin >> searchRollNo;
            {
                bool found = false;
                for (auto &s : v)
                {
                    if (s.getRollNo() == searchRollNo)
                    {
                        s.display();
                        found = true;
                        break;
                    }
                }
                if (!found)
                {
                    cout << "Student with roll number " << searchRollNo << " not found.\n";
                }
            }
            break;
        case 5:
            cout << "Exiting the program.\n";
            outFile.close();
            return 0;
        default:
            cout << "Invalid choice. Please try again.\n";
            break;
        }
    }

    return 0;
}
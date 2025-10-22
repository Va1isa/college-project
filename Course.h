#ifndef COURSE_H
#define COURSE_H

#include "Student.h"    //added since it takes some information from the student class

#include <string>
#include <vector>
using namespace std;

class Course {
    private:
        string courseName;  //variable made to be taken into the Course constructor
        vector <int> StudentIDs;    //vector holding all student IDs //will be used to enroll & check for students in a class
        
    public:
        //constructor for Course
        Course(string Course_Name);

        string GetName() const; //accessor to get the course of the class name
        bool Registered(int StudentID) const;   //checks if a student is registered in a class
        void enrollStudent(int StudentID);  //(not on assignment) but created to enroll students into a class
        void PrintRoster(int printOrder, vector<Student> roster) const; //prints roster 
};

#endif
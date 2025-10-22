#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std; 

class Student {
    private:
        //variables made to use in Student constructor //self-explanatory 
        string FirstName;
        string LastName;
        int StudentID;
        double GPA;

    public:
        //constructor for student
        Student(string First_Name, string Last_Name, int Student_ID, double gpa);
        //accessors //self-explanatory
        string GetFirstName() const;
        string GetLastName() const;
        int GetStudentID() const;
        double GetGPA() const;
};

#endif
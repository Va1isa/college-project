#include <iostream>
#include <string>
#include "Student.h"

using namespace std;

//contructor taking all of the students information and storing them
Student::Student(string First_Name, string Last_Name, int Student_ID, double gpa) {
    FirstName = First_Name;
    LastName = Last_Name;
    StudentID = Student_ID;
    GPA = gpa;
}

string Student::GetFirstName() const {  //gets the student's first name
    return FirstName;
}

string Student::GetLastName() const {   //gets the student's last name
    return LastName;
}

int Student::GetStudentID() const {     //gets the student's student ID
    return StudentID;
}

double Student::GetGPA() const {        //gets the student's GPA
    return GPA;
}
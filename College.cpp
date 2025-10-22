#include <iostream>
#include <string>
#include "College.h"

using namespace std;

College::College(string College_Name) { //constructor to take college name
    collegeName = College_Name;
}

string College::GetName() const { //assigns college name
    return collegeName;
}

bool College::Offered(string courseName) const {    //checks if a course is offered or not
    for (int i = 0; i < CourseList.size(); i++) {
        if (CourseList[i].GetName() == courseName) {
            return true;
        }
    }
    return false;
}

bool College::Attends(int StudentID) const {    //checks if a studdent attends based on id
    for (int i = 0; i < StudentList.size(); i++) {
        if (StudentList[i].GetStudentID() == StudentID) {
            return true;
        }
    }
    return false;
}

bool College::Attends(string LastName, string FirstName) const {    //checks if a student attends based on last and first name
    for (int i = 0; i < StudentList.size(); i++) {
        if (StudentList[i].GetLastName() == LastName && StudentList[i].GetFirstName() == FirstName) {
            return true;
        }
    }
    return false;
}


//Added to contain information from the other classes into specific colleges classes (instead of it being shared)

void College::AddStudent(Student student) { //Adds students
    StudentList.push_back(student);
}

void College::AddCourse(Course course) {    //Adds courses
    CourseList.push_back(course);
}

vector<Student> College::GetStudentList() const {   //receives list of students
    return StudentList;
}

vector<Course> College::GetCourseList() const {    //receives list of courses
    return CourseList;
}

//mainly emphasizes the college aspect from the other classes (identifies that it is college and not a normal course/student)
void College::EnrollStudentInCourse(int StudentID, string CourseName) { //enrolls student in a course in specific college
    for (int i = 0; i < CourseList.size(); i++) {
        if (CourseList[i].GetName() == CourseName) {    //makes sure course is available
            CourseList[i].enrollStudent(StudentID); //enrolls student
            return;
        }
    }
}

void College::PrintCourseRoster(string CourseName, int printOrder) {    //prints course roster of a college course
    for (int i = 0; i < CourseList.size(); i++) {
        if (CourseList[i].GetName() == CourseName) {    //makes sure course is available
            CourseList[i].PrintRoster(printOrder, StudentList); //prints roster depending on print order
            return;
        }
    }
}

bool College::IsStudentRegistered(int StudentID, string CourseName) const { //checks if a student is registered in a college course
    for (int i = 0; i < CourseList.size(); i++) {
        if (CourseList[i].GetName() == CourseName) {    //makes sure course is available
            return CourseList[i].Registered(StudentID); //returns tue or false depending if student is found in the course
        }
    }
    return false;
}
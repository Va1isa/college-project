#ifndef COLLEGE_H
#define COLLEGE_H

#include <string>
#include <vector>

#include "Student.h"
#include "Course.h"

using namespace std; 

class College {
    private:
        string collegeName;
        vector<Student> StudentList;
        vector<Course> CourseList;

    public:
        College(string collegeName);
        string GetName() const;
        bool Offered(string courseName) const;
        bool Attends(int StudentID) const;
        bool Attends(string LastName, string FirstName) const;

    //Things i've added to make some of the menu function easier to call and grab directly from the college class
    //(might have done more work but made things easier for me + made main.cpp slighly shorter than it would have been)
        void AddStudent(Student student);
        void AddCourse(Course course);
        vector<Student> GetStudentList() const;
        vector<Course> GetCourseList() const;
        void EnrollStudentInCourse(int StudentID, string CourseName);
        void PrintCourseRoster(string CourseName, int printOrder);
        bool IsStudentRegistered(int StudentID, string CourseName) const;

};

#endif
#include <iostream>
#include <string>
#include <vector>
#include "Student.h"
#include "Course.h"
#include "College.h"

using namespace std;

int main() {
    //(some parts are extracted from previous code, there may be some redundant code I forgot to check)
    
    //inputs for Student Class
    string First_Name;
    string Last_Name;
    int Student_ID;
    double gpa;

    //inputs for Course Class
    string Course_Name;
    int printOrder;
    //mainly for user input; input for amount of people in a course
    int numStudents;
    //creates a list containting every student by using a vector
    vector<Student> StudentList; 

    vector<Course> CourseList;

    //creates a college that the menu will be based on
    string collegeName;
    cout << "Enter college name: ";
    getline(cin, collegeName);
    College myCollege(collegeName);

    //user inputs for the menu
    int userCategory;
    int userOption;

    //Personal inputs to make testing easier

         //COSC 1437
    //creates COSC 1437 as a course
    Course c1("COSC 1437");
    
    //creates students
    Student s1("Hailey", "Barnes", 444, 3.5);
    Student s2("John", "Doe", 333, 4.0);
    Student s3("Ray", "Adams", 222, 3.2);
    Student s4("Emma", "Clark", 111, 2.9);
    //adds students into course
    c1.enrollStudent(444);
    c1.enrollStudent(333);
    c1.enrollStudent(222);
    c1.enrollStudent(111);
    //adds students into college
    myCollege.AddStudent(Student(s1));
    myCollege.AddStudent(Student(s2));
    myCollege.AddStudent(Student(s3));
    myCollege.AddStudent(Student(s4));

    myCollege.AddCourse(c1);

        //ENGL 1302 
    //creates ENGL 1302 as a class (leaving it empty, just for show)
    Course c2("ENGL 1302");
    myCollege.AddCourse(Course(c2));

    //Start of the Menu
    while (userCategory != 4) {
        //main menu showing first three main categories
        cout << endl << "   Main Menu" << endl << endl;
        cout << "[1] Course" << endl;
        cout << "[2] Student" << endl;
        cout << "[3] College" << endl;
        cout << "[4] Exit" << endl << endl;

        cout << "Which category number do you want to enter?: " << endl;
        cin >> userCategory;
        cin.ignore();


        //Category 1: Course
        if (userCategory == 1) {
            //options available to do in course category
            cout << "   Course" << endl;
            cout << "[1] Add a Course" << endl;
            cout << "[2] Check if course is offered" << endl;
            cout << "[3] Print roster for a course" << endl;
            cout << "[4] Print list of all courses offered" << endl;
            cout << "[5] Return to main menu" << endl << endl;

            cout << "Which option number do you want to choose?: ";
            cin >> userOption;
            cin.ignore();
            
            //Option 1: Add a course
            if (userOption == 1) {
                cout << "   Add a course" << endl;
                cout << "What course would you like to add?: ";
                getline(cin, Course_Name);
                myCollege.AddCourse(Course(Course_Name));
            }

            //Option 2: Check if course is offered
            else if (userOption == 2) {
                cout << "   Check if course is offered" << endl;
                cout << "Which course would you like to check?: ";
                getline(cin, Course_Name);
                
                //if its true then it will say yes
                if (myCollege.Offered(Course_Name)) {
                    cout << endl << "Yes, " << Course_Name << " is offered." << endl;
                }
                //false will say no
                else {
                    cout << endl << "No, " << Course_Name << " is not offered." << endl;
                }
            }

            //Option 3: Print roster for a course
            else if (userOption == 3) {
                cout << "   Print roster for a course" << endl;
                cout << "Enter course name: ";
                getline(cin, Course_Name);
                cout << "Print order [0] by last name, [1] by student ID: ";
                cin >> printOrder;
                cin.ignore();
                myCollege.PrintCourseRoster(Course_Name, printOrder);
            }
            

            //Option 4: Print list of all courses offered
            else if (userOption == 4) { 
                //prints list of courses (no strict order)
                cout << "Print list of all courses offered" << endl << endl;
                vector<Course> courses = myCollege.GetCourseList();
                for (int i = 0; i < courses.size(); i++) {
                    cout << courses[i].GetName() << endl;
                }
            }
        }


        //Category 2: Student
        else if (userCategory == 2) {
            //options available to do in student category
            cout << "   Student" << endl;
            cout << "[1] Add a Student" << endl;
            cout << "[2] Check if student enrolled in the college" << endl;
            cout << "[3] Add student to a course" << endl;
            cout << "[4] Check if student registered for a course" << endl;
            cout << "[5] Return to main menu" << endl << endl;

            cout << "Which option number do you want to choose?: " << endl;
            cin >> userOption;

            //Option 1: Add a Student
            if (userOption == 1) {
                cout << "   Add a Student" << endl;
                //asks for students basic information
                cout << "First name: ";
                cin >> First_Name;

                cout << "Last name: ";
                cin >> Last_Name;

                cout << "Student ID: ";
                cin >> Student_ID;

                cout << "GPA: ";
                cin >> gpa;

                myCollege.AddStudent(Student(First_Name, Last_Name, Student_ID, gpa));
        
                //Uses the information to create the student and enroll that student into the desired class
                Student student(First_Name, Last_Name, Student_ID, gpa);    //creates student using Student class
                StudentList.push_back(student);     //adds student information into the vector containing the list of students
            }

            //Option 2: Check if student enrolled in the college
            if (userOption == 2) {
                cout << "   Check if student enrolled in the college" << endl;
                cout << "Enter Student ID: ";
                cin >> Student_ID;
                cin.ignore();
                //boolean, true will return yes, and false no
                if (myCollege.Attends(Student_ID)) {
                    cout << "Yes, student attends college." << endl;
                }
                else {
                    cout << "No, student does not attend college." << endl;
                }
            }

            //Option 3: Add student to a course
            if (userOption == 3) {
                cout << "   Add student to a course" << endl;
                cout << "Enter Student ID: ";
                cin >> Student_ID;
                cin.ignore();
                cout << "Enter course name: ";
                getline(cin, Course_Name);
                myCollege.EnrollStudentInCourse(Student_ID, Course_Name);
                cout << "Student enrolled." << endl;
            }

            //Option 4: Check if student registered for a course
            if (userOption == 4) {
                cout << "   Check if student registered for a course" << endl;
                cout << "Enter Student ID: ";
                cin >> Student_ID;
                cin.ignore();
                cout << "Enter course name: ";
                getline(cin, Course_Name);
                //another boolean
                if (myCollege.IsStudentRegistered(Student_ID, Course_Name)) {
                    cout << "Yes, student is registered in this course" << endl;
                }
                else {
                    cout << "No, student is not registered in this course" << endl;
                }
            }
        }


        //Category 3: College
        else if (userCategory == 3) {
            //options available to do in student category. has only one option that does something
            cout << "   College" << endl;
            cout << "[1] Print list of all students attending college" << endl;
            cout << "[2] Return to main menu" << endl << endl;

            cout << "Which option number do you want to choose?: ";
            cin >> userOption;

            if (userOption == 1) {
                //prints students visually the same as the course roster would, although there is no strict order method here
                cout << "   Print list of all students attending college" << endl << endl;
                if (userOption == 1) {
                    vector<Student> students = myCollege.GetStudentList();
                    for (int i = 0; i < students.size(); i++) {
                        cout << students[i].GetStudentID() << ": " << students[i].GetLastName() << ", " << students[i].GetFirstName() << endl;
                    }
                }
            }
        }
    }

    return 0;
}

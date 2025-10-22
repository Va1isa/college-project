#include <iostream>
#include <string>
#include <vector>

#include "Course.h"

using namespace std;

Course::Course(string Course_Name) {    //contractor that takes the course name and stores it
    courseName = Course_Name;
}

string Course::GetName() const {    //gets the course's name
    return courseName;
}

bool Course::Registered(int StudentID) const {  //Checks if a specific student is in the course or not
    for (int ID : StudentIDs) { //goes through every student ID in the vector containing all of the student's ID
        if (ID == StudentID) {  //compares given ID to the current ID taken from the list
            return true;    //Yes: student is in the course class
        }
    }
    return false;   //No: the student not in the course class
}
//(added since I wasn't sure how to entroll student into a class and keep them in one)
void Course::enrollStudent(int StudentID) { //enrolls students into a course's class
    StudentIDs.push_back(StudentID);    //stores the student's ID into the vector of student IDs who are in the course (if not already)
}
//Prints roster of the class //(personally added another constructor so it could print the students full name too)
void Course::PrintRoster(int printOrder, vector<Student> StudentList) const {   
    
    vector<Student> roster; //(personally added) creates a vector containing the roster for students who are enrolled in the class

    cout << endl << "Student Roster for " << courseName << ":" << endl;

    //for loop that goes through every student and checks to see if they are in the course so that it could be added to the roster
    for (int i = 0; i < StudentList.size(); i++) {  
        if (Registered(StudentList[i].GetStudentID())) {    //if students are registered-
            roster.push_back(StudentList[i]);               //-then they are added to the roster
        }
    }

    //gives two options to print the order of the roster: [either alphabetically by last name] or [least to greatest Student IDs]
    if (printOrder == 0) {  //sorts by last name
        //nestled for loop to rearrange and sort the roster list's last names alphabetically 
        for (int i = 0; i < roster.size(); i++) {   //outer loop continuously goes through the roster
            for (int j = i + 1; j < roster.size(); j++) {   //inner loop goes through roster & compares values
                if (roster[i].GetLastName() > roster[j].GetLastName()) { 
                    //^if last name starts with a letter higher in the alphabet (ex:"b" > "a")-
                    Student temp = roster[i];   //-then temporarily stores that same value so it won't get later erased and then-
                    roster[i] = roster[j];      //-moves other value to take the currents value place (ex:"a" takes "b" placement to become before)-
                    roster[j] = temp;           //-then uses the temporary variable to receive the original and move it to where the other one was- 
                                                //^(ex: now "b" is where "a" was (otherwise there would be two "a"'s))
                }
            }
        }
    } 
    else if (printOrder == 1) { //sorts by student ID
        //nestled for loop to rearrange and sort the roster list from least to great student IDs
        for (int i = 0; i < roster.size(); i++) {   //uses same logic as before
            for (int j = i + 1; j < roster.size(); j++) {
                if (roster[i].GetStudentID() > roster[j].GetStudentID()) {      //if # is greater-
                    Student temp = roster[i];   //-then it swaps the two's placements in the roster
                    roster[i] = roster[j];
                    roster[j] = temp;
                }
            }
        }
    }

    //print format for each student's info to appear on the roster
    for (int i = 0; i < roster.size(); i++) {
        //Student ID: Last Name, First Name
        cout << roster[i].GetStudentID() << ": " << roster[i].GetLastName() << ", " << roster[i].GetFirstName() << endl;
    }
}

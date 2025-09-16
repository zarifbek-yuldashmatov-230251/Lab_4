#include <iostream>
using namespace std;
#include "Student.h"

int main() {
    Course myCourse("Calculus I", "Math203", 3);
    Student student1;
    student1.set_name("Andrey");
    student1.set_id(250069);
    student1.set_gpa(3.99);
    student1.set_department("OOP");
    student1.set_enrolledCourse(myCourse);
    student1.display();
    return 0;
}

#ifndef Student_h
#define Student_h
using namespace std;

class Course {
public:
    string title;
    string code;
    int credits;

    // Default constructor
    Course() {
        title = "Unknown";
        code = "0000";
        credits = 0;
    }

    // Parameterized constructor
    Course(string title, string code, int credits) {
        this->title = title;
        this->code = code;
        this->credits = credits;
    }

    // Display method
    void display() {
        cout << "Course: " << title << endl;
        cout << "Code: " << code << endl;
        cout << "Credits: " << credits << endl;
    }
};

class Student {
public:
    string name;
    int id;
    double gpa;
    string department;
    Course enrolledCourse;

    Student(){
        name = "No name";
        id = 0;
        gpa = 0;
        department = "N/A";
    }
    
    Student(string name, int id, double gpa, string department){
        this ->name = name;
        this -> id = id;
        this -> gpa = gpa;
        this -> department = department;
    }
    
    string get_name() { return name; }
    void set_name(string name) { this->name = name; }

    int get_id() { return id; }
    void set_id(int id) { this->id = id; }

    double get_gpa() { return gpa; }
    void set_gpa(double gpa) { this->gpa = gpa; }

    string get_department() { return department; }
    void set_department(string department) { this->department = department; }

    Course get_enrolledCourse() { return enrolledCourse; }
    void set_enrolledCourse(Course course) { enrolledCourse = course; }
    
    void display(){
        cout<<name<<endl;
        cout<<id<<endl;
        cout<<gpa<<endl;
        cout<<department<<endl;
        
    }
    
    };

#endif

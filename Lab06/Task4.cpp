#include <iostream>
using namespace std;

class Person{
public:
    string Name;
    int Age;

	Person(){
	Name = " ";
	Age =0;
	}
	
    Person(string name, int age){
        Name = name;
        Age = age;
    }

    void display_Person(){
        cout << "Name: " << Name << endl;
        cout << "Age: " << Age << endl;
    }
};

class Student: public Person{
	public:
	    int ID;
	    string Grade;
	
	    Student(string name, int age, int id, string grade): Person(name, age) {
	        ID = id;
	        Grade = grade;
	    }
	
	    void display_Student(){
	        cout << "Student ID: " << ID << endl;
	        cout << "Grade Level: " << Grade << endl;
	    }
};

class Teacher: public Person{
	public:
	    string Subject;
	    int Room;
	
	    Teacher(string name, int age, string subject, int room): Person(name, age){
	        Subject = subject;
	        Room = room;
	    }
	
	    void display_Teacher() {
	        cout << "Subject: " << Subject << endl;
	        cout << "Room Number: " << Room << endl;
	    }
};

class GraduateStudent: public Student, public Teacher{
	public:
	    GraduateStudent(string name, int age, int id, string grade, string subject, int room): Student(name, age, id, grade), Teacher(name, age, subject, room){}
	
	    void display_GraduateStudent(){
		    cout << "Graduate Student Information:" << endl;
    		Student::display_Person();
    		display_Student();
    		display_Teacher();
		}
};

int main() {

    GraduateStudent graduate_student1("Zainab", 19, 126, "A", "OOP", 2311);
    graduate_student1.display_GraduateStudent();

    return 0;
}

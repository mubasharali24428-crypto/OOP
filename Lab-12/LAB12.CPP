#include <iostream>
using namespace std;

const float PI = 3.14159f;

class Shape {
protected:
    float side; // used as radius / side depending on shape
public:
    Shape(float s) : side(s) {}
    float calculateArea() { return side * side; } // base: square area
};

// ── PUBLIC INHERITANCE ───────────────────────────────────
class Circle : public Shape {
public:
    Circle(float r) : Shape(r) {}
    float calculateArea() { return PI * side * side; }
};

// ── PROTECTED INHERITANCE ────────────────────────────────
class Rectangle : protected Shape {
public:
    Rectangle(float s) : Shape(s) {}
    float calculateArea() { return side * 2 * side; }
    float getArea() { return calculateArea(); }
};

// ── PRIVATE INHERITANCE ──────────────────────────────────
class Triangle : private Shape {
public:
    Triangle(float s) : Shape(s) {}
    float calculateArea() { return 0.5f * side * side; }
    float getArea() { return calculateArea(); }
};

// ── Test driver — do NOT modify ──────────────────────────────────
int main() {
    Circle c(5.0f);
    Rectangle r(4.0f);
    Triangle t(6.0f);


    cout << "Circle Area : " << c.calculateArea() << endl;

    cout << "Rectangle Area : " << r.getArea() << endl;

    cout << "Triangle Area : " << t.getArea() << endl;

    cout << endl;
    cout << "=== Mode Observation ===" << endl;
    cout << "Public : calculateArea() callable directly from main." << endl;
    cout << "Protected: hidden from main — accessed via getArea() wrapper." << endl;
    cout << "Private : hidden from main — accessed via getArea() wrapper." << endl;
    return 0;
}

//TASK2
#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}

    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    string getName() { return name; }
    int getAge() { return age; }

    void showPerson() {
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
    }
};

// ── PUBLIC INHERITANCE ───────────────────────────────────
class Student : public Person {
private:
    int rollNumber;

public:
    Student(string n, int a, int roll) : Person(n, a), rollNumber(roll) {}

    void showStudent() {
        showPerson();
        cout << "Roll No : " << rollNumber << endl;
    }
};

// ── PROTECTED INHERITANCE ────────────────────────────────
class Employee : protected Person {
private:
    int empID;

public:
    Employee(string n, int a, int id) : Person(n, a), empID(id) {}

    void showEmployee() {
        showPerson();
        cout << "Emp ID : " << empID << endl;
    }
};

// ── PRIVATE INHERITANCE ──────────────────────────────────
class Teacher : private Person {
private:
    string subject;

public:
    Teacher(string n, int a, string subj) : Person(n, a), subject(subj) {}

    void showTeacher() {
        showPerson();
        cout << "Subject : " << subject << endl;
    }
};

int main() {
    Student stu("Zara Khan", 20, 1045);
    Employee emp("Ahmed Ali", 35, 2088);
    Teacher tchr("Dr. Nadia", 42, "Robotics");

    cout << "===== Student =====" << endl;
    stu.showStudent();
    cout << "Direct call ok: " << stu.getName() << endl;

    cout << endl << "===== Employee =====" << endl;
    emp.showEmployee();

    cout << endl << "===== Teacher =====" << endl;
    tchr.showTeacher();

    return 0;
}

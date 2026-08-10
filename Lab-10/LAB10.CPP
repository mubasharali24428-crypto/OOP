#include <iostream>
#include <string>
using namespace std;

const float PI = 3.14159f;

class Shape {
protected:
    string shapeName;
public:
    Shape(string name) : shapeName(name) {}

    float calculateArea() {
        return 0.0f;
    }

    void describe() {
        cout << "I am a Shape called: " << shapeName << endl;
    }
};

class Rectangle : public Shape {
private:
    float length;
    float width;

public:
    Rectangle(string name, float l, float w) : Shape(name), length(l), width(w) {}

    float calculateArea() {
        return length * width;
    }

    void describe() {
        Shape::describe();
        cout << "Type: Rectangle | Length: " << length << " | Width: " << width << endl;
    }
};

class Circle : public Shape {
private:
    float radius;

public:
    Circle(string name, float r) : Shape(name), radius(r) {}

    float calculateArea() {
        return PI * radius * radius;
    }

    void describe() {
        Shape::describe();
        cout << "Type: Circle | Radius: " << radius << endl;
    }
};

int main() {
    string rectName, circName;
    float length, width, radius;

    cout << "--- Rectangle Input ---" << endl;
    cout << "Enter rectangle name: ";
    cin >> rectName;
    cout << "Enter length: ";
    cin >> length;
    cout << "Enter width: ";
    cin >> width;

    cout << "\n--- Circle Input ---" << endl;
    cout << "Enter circle name: ";
    cin >> circName;
    cout << "Enter radius: ";
    cin >> radius;

    Rectangle r(rectName, length, width);
    Circle c(circName, radius);

    cout << endl;
    r.describe();
    cout << "Area: " << r.calculateArea() << endl << endl;

    c.describe();
    cout << "Area: " << c.calculateArea() << endl;

    return 0;
}
//TASK2
#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string name;
    string species;

public:
    Animal(string n, string s) : name(n), species(s) {}

    void sound() {
        cout << "Some generic animal sound..." << endl;
    }

    void describe() {
        cout << "Name: " << name << " | Species: " << species << endl;
    }
};

class Cat : public Animal {
private:
    string breed;

public:
    Cat(string n, string s, string b) : Animal(n, s), breed(b) {}

    void sound() {
        cout << "Meow! Meow!" << endl;
    }

    void describe() {
        Animal::describe();
        cout << "Breed: " << breed << endl;
    }
};

class Dog : public Animal {
private:
    string breed;

public:
    Dog(string n, string s, string b) : Animal(n, s), breed(b) {}

    void sound() {
        cout << "Woof! Woof!" << endl;
    }

    void describe() {
        Animal::describe();
        cout << "Breed: " << breed << endl;
    }
};

class GuardDog : public Dog {
private:
    int trainingLevel;

public:
    GuardDog(string n, string s, string b, int t) : Dog(n, s, b), trainingLevel(t) {}

    void sound() {
        cout << "WOOF! WOOF! STAY BACK!" << endl;
    }

    void describe() {
        Dog::describe();
        cout << "Training Level: " << trainingLevel << endl;
    }
};

int main() {
    string catName, catSpecies, catBreed;
    string dogName, dogSpecies, dogBreed;
    string gdName, gdSpecies, gdBreed;
    int trainingLevel;

    cout << "--- Cat Input ---" << endl;
    cout << "Enter name: ";
    cin >> catName;
    cout << "Enter species: ";
    cin >> catSpecies;
    cout << "Enter breed: ";
    cin >> catBreed;

    cout << "\n--- Dog Input ---" << endl;
    cout << "Enter name: ";
    cin >> dogName;
    cout << "Enter species: ";
    cin >> dogSpecies;
    cout << "Enter breed: ";
    cin >> dogBreed;

    cout << "\n--- Guard Dog Input ---" << endl;
    cout << "Enter name: ";
    cin >> gdName;
    cout << "Enter species: ";
    cin >> gdSpecies;
    cout << "Enter breed: ";
    cin >> gdBreed;
    cout << "Enter training level: ";
    cin >> trainingLevel;

    Cat cat(catName, catSpecies, catBreed);
    Dog dog(dogName, dogSpecies, dogBreed);
    GuardDog gdog(gdName, gdSpecies, gdBreed, trainingLevel);

    cout << "\n=== Cat ===" << endl;
    cat.describe();
    cout << "Sound: ";
    cat.sound();
    cout << endl;

    cout << "=== Dog ===" << endl;
    dog.describe();
    cout << "Sound: ";
    dog.sound();
    cout << endl;

    cout << "=== Guard Dog ===" << endl;
    gdog.describe();
    cout << "Sound: ";
    gdog.sound();
    cout << "Base Dog sound via scope resolution: ";
    gdog.Dog::sound();

    return 0;
}

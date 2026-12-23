#include<iostream> 
using namespace std ;

class Person{
    public : 
    int age ;
    Person(int nu){
        nu = age ;
    }

    void display(){
        cout << "Person Age is : " << age << endl;
    }

};

int main(){
    Person P(25) ;
    cout << "Basic to Class" << P.age << endl;

    cout << "Class to Basic" << P.display() << endl;
}

// 2 objective
#include <iostream>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Animal makes a sound." << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks." << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows." << endl;
    }
};

int main() {
    Animal a;
    Dog d;
    Cat c;

    a.sound();
    d.sound();
    c.sound();

    return 0;
}

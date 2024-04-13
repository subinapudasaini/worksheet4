#include <iostream>
#include <string>
class School {
private:
    std::string name;

public:
    School(const std::string& n) : name(n) {}
    virtual ~School() {}
    virtual void show() const {
        std::cout << "School Name: " << name << std::endl;
    }
};

class Programming : virtual public School {
private:
    int numProgrammingCourses;

public:
    Programming(int numCourses) : numProgrammingCourses(numCourses), School("Default") {}
    virtual void show() const override {
        School::show();
        std::cout << "Number of Programming Courses: " << numProgrammingCourses << std::endl;
    }
};

class Network : virtual public School {
private:
    int numNetworkCourses;

public:
    Network(int numCourses) : numNetworkCourses(numCourses), School("Default") {}
    virtual void show() const override {
        School::show();
        std::cout << "Number of Network Courses: " << numNetworkCourses << std::endl;
    }
};

class Student : public Programming, public Network {
private:
    std::string studentName;
    int studentCode;

public:
    Student(const std::string& schoolName, const std::string& name, int code, int numProgrammingCourses, int numNetworkCourses)
        : School(schoolName), Programming(numProgrammingCourses), Network(numNetworkCourses), studentName(name), studentCode(code) {}

    void show() const {
        School::show();
        std::cout << "Student Name: " << studentName << std::endl;
        std::cout << "Student Code: " << studentCode << std::endl;
    }
};

int main() {
    Student s("TBC", "Santosh", 100, 7, 8);
    School& p = s;
    p.show();
    return 0;
}

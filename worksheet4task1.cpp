#include <iostream>
using namespace std;
class Student {
private:
    int code;
    int courses;
    float *grd;

public:
    Student() : code(0), courses(0), grd(NULL) {}

    ~Student() {
        delete[] grd;
    }

    friend istream& operator>>(istream& in, Student& s) {
        in >> s.code >> s.courses;
        s.grd = new float[s.courses];
        for (int i = 0; i < s.courses; ++i) {
            in >> s.grd[i];
        }
        return in;
    }

    friend int operator>(const Student& s1, const Student& s2) {
        int passCourses1 = 0, passCourses2 = 0;
        for (int i = 0; i < s1.courses; ++i) {
            if (s1.grd[i] >= 5) {
                passCourses1++;
            }
        }
        for (int i = 0; i < s2.courses; ++i) {
            if (s2.grd[i] >= 5) {
                passCourses2++;
            }
        }
        if (passCourses1 > passCourses2) {
            return 1;
        } else if (passCourses1 < passCourses2) {
            return 2;
        } else {
            return 3;
        }
    }

    int getCode() const {
        return code;
    }
};

int main() {
    int i;
    Student s1, s2;

    cout << "Enter the id, number of subject and marks of each subject for student 1 and 2" << endl;
    cin >> s1 >> s2;

    i = (s1 > s2);

    if (i == 1) {
        cout << "Student " << s1.getCode() << " has succeeded in more courses." << endl;
    } else if (i == 2) {
        cout << "Student " << s2.getCode() << " has succeeded in more courses." << endl;
    } else {
        cout << "Both students have succeeded in the same number of courses." << endl;
    }

    return 0;
}

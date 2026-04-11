#include <stdio.h>

struct Identity {
    char name[50];
    int dayBorn;
    int monthBorn;
    int yearBorn;
    int NIK;
};

int main(){

    struct Identity students[3] = {
        {"Hanif", 5, 9, 2005, 595},
        {"James", 1, 2, 2003, 123123},
        {"Joko", 4, 5, 2006, 456456},
    };

    struct Identity *students_ptr = students;

    return 0;
}
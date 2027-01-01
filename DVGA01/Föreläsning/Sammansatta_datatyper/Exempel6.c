#include <stdio.h>
#include <string.h>

struct person {
    char name[100];
    int age;
};

struct course {
    struct person students[10];
    int student_count;
};

struct person person_create(char name[], int age) {
    struct person ny_person;
    ny_person.age = age;
    strcpy(ny_person.name, name);
    return ny_person;
}

void person_print(struct person p) {
    printf("Name: %s, ", p.name);
    printf("Age: %d\n", p.age);
}

void course_add_student(struct course *course, struct person student) {
    course->students[course->student_count] = student;
    course->student_count++;
}

void course_print(struct course course) {
    if (course.student_count == 0) {
        puts("No students");
        return;
    }
    for(int i = 0; i < course.student_count; i++) {
        person_print(course.students[i]);
    }
}

int main() {
    struct course progtek;
    course_print(progtek);

    struct person student = person_create("Johan", 35);
    course_add_student(&progtek, student);
    course_add_student(&progtek, student);
    course_add_student(&progtek, student);
    course_print(progtek);
    return 0;
}
#include <iostream>
using namespace std;
int MAX_STUDENTS = 25;
struct Student {
    string name;
    int age;
    double score;
};
struct Teacher{
    string name;
    int age;
};
struct Course{
    Teacher teacher;
    Student student[25];
    int student_amount;
    Teacher *teacher_ptr;
    Student *students_ptr[25];
};
void init_course(Course *course){
    course->student_amount = 0;
    course->teacher_ptr = &(course->teacher);
    for(int i = 0; i < MAX_STUDENTS; i++){
        course->students_ptr[i] = &(course->student[i]);
    }
}
void add_teacher(Course *course, string name, int age){
    course->teacher_ptr->name = name;
    course->teacher_ptr->age = age;
}
void add_student(Course *course, string name, int age, double score){
    if(course->student_amount >= 25){
        cout << "This course is full" << endl;
        return;
    }
    int index = course->student_amount;
    course->students_ptr[index]->name = name;
    course->students_ptr[index]->age = age;
    course->students_ptr[index]-> score = score;
    course->student_amount++;
}
void display_students(Course *course){
    for(int i = 0; i < course->student_amount; i++){
        cout << i+1<< ". " << course->students_ptr[i]->name << endl;
        cout << "   Age: " << course->students_ptr[i]->age << endl;
        cout << "   Score: " << course->students_ptr[i]->score << endl;
        cout << endl;
    }
    cout << "========================================" << endl;
}
void display_information(Course *course){
    cout << "========================================" << endl;
    cout << "          COURSE INFORMATION" << endl;
    cout << "========================================" << endl;
    cout << "Teacher" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Name: " << course->teacher_ptr->name << endl;
    cout << "Age: " << course->teacher_ptr -> age << endl;
    cout << endl;
    cout << "Students: " << course->student_amount << "/25" << endl;
    cout << endl;
    display_students(course);
}
int main(){
    Course course;
    init_course(&course);
    add_teacher(&course, "Ronan", 18);
    add_student(&course, "Nuth", 18, 100);
    add_student(&course, "Heang", 19, 2);
    add_student(&course, "Pheng", 30, 90);

    display_information(&course);
    return 0;
}
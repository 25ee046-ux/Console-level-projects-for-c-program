#include<stdio.h>
 union student{
    int rollno;
    int id;
    float marks;
    char grade;
    char name;
};
int main(){
    union student s;
    s.rollno = 500;
    s.marks = 95.00;
    s.grade = 'A';
    s.name = 's';
    s.id = 590;
    printf("ROLL NO = %d\n",s.rollno);
    printf("MARKS = %.2f\n",s.marks);
    printf("GRADE = %c\n",s.grade);
    printf("NAME = %c\n",s.name);
    printf("ID = %d\n",s.id);
    return 0;
}
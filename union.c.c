#include<stdio.h>
union student{
    int rollno;
    float marks;
    char grade;
};
int main(){
    union student s;
    s.rollno = 101;
    printf("ROLL NO = %d\n",s.rollno);
    s.marks = 95.00;
    printf("MARKS = %.2f\n",s.marks);
    s.grade = 'A';
    printf("GRADE = %c\n",s.grade);
    return 0;
}
#include<stdio.h>
struct student{
    int id;
    char name[20];
    float mark;
};
int main(){
    struct student s1 = { 101,"dragon",96.77};
    struct student*ptr;
    ptr = &s1;
    printf("STUDENT DETAILS\n");
    printf("ID = %d\nNAME = %s\nMARK = %.2f\n",ptr->id,ptr->name,ptr->mark);
    ptr->mark = 95.00;
    printf("UPDATED MARK =  %.2f\n",s1.mark);
    return 0;
}


    
   
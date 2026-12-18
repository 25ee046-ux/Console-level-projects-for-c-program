#include<stdio.h>
struct student{
    long int reg;
    char name[30];
    char dob[15];
};
int main(){
    struct student s1 = { 710725105046," paal paandi","01/01/2008"};
    struct student s2 = { 710725105046," saarai paambu ","01/04/2007"};
    printf("Student 1: %ld %s %s\n", s1.reg, s1.name, s1.dob);
    printf("Student 2: %ld %s %s\n", s2.reg, s2.name, s2.dob);
    return 0;
}
    
   
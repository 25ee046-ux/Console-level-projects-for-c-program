#include<stdio.h>
struct student{
    int id;
    char name[33];
    float mark;
};
int main(){
   struct student s[3] = {
       {101,"dragon",98.4},
       {102,"leo",88.7},
       {103,"vadakan",56.6}
   
};
for(int i=0;i<3;i++){
    printf("%d %s %f\n",s[i].id,s[i].name,s[i].mark);
}
    return 0;
}
    
   
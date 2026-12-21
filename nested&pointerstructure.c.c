
#include <stdio.h>

struct Address{
    int doorno;
    char city[30];
    int pincode;
};
struct employee{
    int id;
    char name[20];
    float salary;
    struct Address address;
};
int main(){
    struct employee e1 = {
        100,
        "dragon",
        45000.00,{
            250,"coimbatore",641653
        }
    };
     struct employee e2 = {
        101,
        "leodas",
        55000.00,{
            300,"tirunelveli",641600
        }
    };
    struct employee *ptr1;
    ptr1 = &e1;
    printf("Employee details before updating\n");
    printf("ID = %d\nNAME = %s\nSALARY = %.2f\n",ptr1->id,ptr1->name,ptr1->salary);
    ptr1->salary = 60000.00;
    printf("UPDATED SALARY = %.2f\n",e1.salary);
    return 0;
    }
    
    
    
   
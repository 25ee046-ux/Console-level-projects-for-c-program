#include<stdio.h>
struct Address{
    int doorno;
    char city[30];
    int pincode;
};
struct Employee{
    int id;
    char name[30];
    float salary;
    struct Address address;
};

int main()
{
    struct Employee e1 = { 
        101,
        "dragon",
        45000.00,
        {25,"coimbatore",641653}
    };
    printf("EMPLOYEE DETAILS\n");
    printf("ID = %d\nNAME = %s\nSALARY = %.2f\n",e1.id,e1.name,e1.salary);
    printf("________________\n");
    printf("\nADDRESS DETAILS\n");
    printf("DOOR NUMBER = %d\nCITY = %s\nPIN CODE = %d\n",e1.address.doorno,e1.address.city,e1.address.pincode);
    return 0;
    }

    
   
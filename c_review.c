#include <stdio.h>

// void increment(int *x){ 
//     (*x)++ ; //dereference 
// }
// int main(void){
//     int z = 5;

//     increment(&z);//pass address for function
//     printf("z : %d ", z );


//     return 0;
// }


// void (*callback)(int , int ) ; //function pointer
#include <string.h>

typedef struct{
    char name[100] ;
    char id ;
    char grades[100];
}class;
//take the struct pointer 
void update_class(class *cls)
{
    strcpy(cls->name, "ahmed");
    cls->id = 2 ;
    cls->grades[0] = 100 ;
    printf(" name after %s\n" , cls->name) ;

}

int main(void){

    class A = {"mariam ", 1, {20 , 30 , 90, 70}};
    strcpy(A.name, "mariam");
    printf(" name befor %s\n" , A.name) ;
    update_class(&A);
    return 0;
}
//array of struct
// class students[10] = {
//     {"mariam", 1, {20 , 30 , 90, 70}},
//     {"ahmed", 2, {50 , 60 , 80, 90}},
//     {"ali", 3, {40 , 50 , 60, 70}}
// };
//pointer to struct
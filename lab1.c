#include <stdio.h>



void counter (void){
    int counter = 0 ;
    counter++;
    printf("%d" , counter);
}
int main(void){
    counter();
    counter();
    counter();
    return 0 ;
}
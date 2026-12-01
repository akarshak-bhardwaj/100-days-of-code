//Count characters in a string without using built-in length functions.
#include <stdio.h>
int main() {
    char str[]="Hello World";
    printf("The length of given str is: %d", (sizeof(str)/sizeof(str[0]))-1);
    return 0;
}
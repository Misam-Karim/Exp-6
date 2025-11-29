#include <stdio.h>
    /*Misam Karim
      UIN: 251P048
      Class: Computer Engineering
      Division: C */
void counterFunction() {
    static int count = 0;
    count++;
    printf("Function called %d time(s).\n", count);
    }
int main() {
    for(int i=0; i<6; i++)
    {
        counterFunction();
    }
    return 0;
}

#include <stdio.h>
 
int globalVar = 100;                 // global variable (extern by default)
 
void counter()
{
    auto int a = 0;                  // re-created on every call
    static int s = 0;                // initialised only once
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
 
int main()
{
    extern int globalVar;            // refers to the global variable above
    register int i;                  // stored in a CPU register if possible
 
    printf("extern globalVar = %d\n\n", globalVar);
 
    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();
 
    globalVar += 50;
    printf("\nglobalVar after modification = %d\n", globalVar);
    return 0;
}

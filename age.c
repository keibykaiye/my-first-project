#include <stdio.h>
int main(void)
{
char name[50];
int age;
int year;
printf("What is your name? ");
scanf("%s", name);
printf("How old are you? ");
scanf("%d", &age);
year = 2026 + (100 - age);
printf("Hello, %s! You will be 100 years old in %d!\n", name, year);
return 0;
}
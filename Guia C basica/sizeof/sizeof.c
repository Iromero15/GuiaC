#include <stdio.h>
#include <stdbool.h>

int main() {
    char c = 100;
    unsigned char uc = 12;

    short s = -8712;
    unsigned short us = 15;

    int i = 123456;
    unsigned int ui = 225;

    long l = 1234567890;
    unsigned long ul = 1111125;

    float f = 1.25;
    double d = 2.25;
    long double ld = 222.125;

    int* ip; 
    char* cp;
    void* vp;

    bool b = false;

    printf("char(%lu): %d \n", sizeof(c),c);
    printf("unsigned char(%lu): %d \n", sizeof(uc),uc);
    printf("short(%lu): %d \n", sizeof(s),s);
    printf("unsigned short(%lu): %d \n", sizeof(us),us);
    printf("int(%lu): %d \n", sizeof(i),i);
    printf("unsigned int(%lu): %d \n", sizeof(ui),ui);
    printf("long(%lu): %ld \n", sizeof(l),l);
    printf("unsigned long(%lu): %ld \n", sizeof(ul),ul);
    printf("float(%lu): %f \n", sizeof(f),f);
    printf("double(%lu): %f \n", sizeof(d),d);
    printf("long double(%lu): %Lf \n", sizeof(ld),ld);
    printf("int pointer(%lu): %ls \n", sizeof(ip),ip);
    printf("char pointer(%lu): %p \n", sizeof(cp),cp);
    printf("void pointer(%lu): %p \n", sizeof(vp),vp);
    printf("bool(%lu): %d \n", sizeof(b), b);
    return 0;
}
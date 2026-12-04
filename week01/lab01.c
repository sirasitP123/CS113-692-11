#include <stdio.h>
int a = 0;
int main()
#define PI 22.0/7
{
    int b = 0;
    long c = 1000;
    //char d = 'a';
    // termionate character
    char name[] = "test"; // {'t', 'e', 's', 't', '/0'}

    float e = 10.0;
    double f = 100.0;
    // 0b10001001, 0x , 01

    unsigned long long g =1000000;

    //printf("%d \n", (int)sizeof(long));
    //printf("%d %f %lf %ld %u %lld %llu")
    //printf("%lf", f);
    //"float a = 1.0/2;
    //printf("%f", a);
    
    //int a = 365*24*60*60;
    //long long x = a*100;

    //printf("%d\n", sizeof(int));
    int computer_time = 785;
    int d = computer_time / 1440;
    int h = computer_time % 1440 / 60;
    int m = computer_time % 60;
    printf("It is %d days %d hours and %d minutes.", d, h, m);

    return 0;
}


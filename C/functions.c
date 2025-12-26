#include <stdio.h>

int get_int(void);
int get_positive_int(void);
char say_meow(int n);

int main(void)
{
    int n = get_positive_int();
    say_meow(n);
}

int get_int(void)
{
    int n;
    scanf("%d", &n);
    return n;
}

int get_positive_int(void)
{
    int n;
    do
    {
        printf("please enter a positive number: ");
        n = get_int();
    }
    while(n < 1);
    return n;
}

char say_meow(int n)
{
    int i = 0;
    while (i < n){
        printf("meow!\n");
        i += 1;
    }
}

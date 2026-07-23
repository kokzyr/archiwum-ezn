#include <stdio.h>

int main() {
    printf("Typy calkowite:\n");
    int int_ = 10;
    printf("int %d\n", int_);
    short short_ = 13;
    printf("short %d\n", short_);
    long long_ = 1324;
    printf("long %ld\n", long_);
    long long long_long = 46234;
    printf("long long %lld\n\n", long_long);

    printf("Typy zmiennoprzecinkowe:\n");
    float float_ = 10.1f; 
    printf("float %.1f\n", float_);
    double double_ = 13.23;
    printf("double %.2f\n", double_);
    long double long_double = 1324.123;
    printf("long double %.3Lf\n\n", long_double);

    printf("Typ znakowy:\n");
    char char_ = 'a';
    printf("char %c\n", char_);
    unsigned char unsigned_char = '4';
    printf("unsigned char %c\n\n", unsigned_char);

    printf("Typ logiczny:\n");
    int bool_ = 1; 
    printf("bool %d\n", bool_);

    return 0;
}
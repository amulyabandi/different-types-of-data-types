#include <stdio.h>

int main() {
    int i;
    short int si;
    long int li;
    float f;
    double d;
    long double ld;
    char ch;

    printf("Enter int, short int and long int values:: ");
    scanf("%d %hd %ld", &i, &si, &li);

    printf("Enter float, double and long double values:: ");
    scanf("%f %lf %Lf", &f, &d, &ld);

    printf("Enter a character:: ");
    scanf(" %c", &ch);   

    printf("\nint :: %d", i);
    printf("\nshort int :: %hd", si);
    printf("\nlong int :: %ld", li);
    printf("\nfloat :: %.6f", f);
    printf("\ndouble :: %.6lf", d);
    printf("\nlong double :: %.6Lf", ld);
    printf("\ncharacter :: %c", ch);

    return 0;
}

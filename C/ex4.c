#include <stdio.h>
int main()

{
    int x;
    printf("Digite um número inteiro: ");
    scanf("%d", &x);


    for (int i = 0; i < 11; i++)
        printf("%d\n", i*x);

}

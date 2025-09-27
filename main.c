#include <stdio.h>
#include <windows.h>

int main() {
    int meta = 0;
    long long int num1 = 0;
    long long int num2 = 1;
    long long int num3 = 0;

    puts("--------------------------------");
    puts("|    SEQUENCIA DE FIBONACCI    |");
    puts("--------------------------------");
    Sleep(2000);
    system("cls");

    puts("Digite um numero inteiro positivo:");
    scanf("%d", &meta);


    while(meta <= 0){
        puts("O valor digitado deve ser inteiro e positivo. Tente novamente!");
        scanf("%d", &meta);
    }
    system("cls");

    for (int i = 0; i < meta; i++){
        num3 = num1 + num2;
        printf("%lld", num3);
        Sleep(500);

        //Adicionando as barras caso não tenha chegado na meta ainda
        if(i != meta - 1){
            printf(" - ");
        }

        //Movimentação de casas
        num1 = num2;
        num2 = num3;
    }
    return 0;
}
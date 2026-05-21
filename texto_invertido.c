#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char palavra[50];
    int tamanho = 0;

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    tamanho = strlen(palavra);

    printf("Palavra invertida: ");
    
    
    for (int i = tamanho - 1; i >= 0; i--) {
        printf("%c", palavra[i]);
    }
    
    printf("\n"); 
    system("pause");
    return 0;
}

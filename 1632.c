#include <stdio.h>
#include <string.h>
#include <ctype.h>
 
int main() {
    int casos_teste;
    char senha[17];
    
    scanf("%d", &casos_teste);
    
    for (int i = 0; i < casos_teste; i++) {
        int tamanho_senha, variacoes = 1;
        
        scanf(" %s", senha);
        
        tamanho_senha = strlen(senha);
        
        for (int j = 0; j < tamanho_senha; j++) {
            if (toupper(senha[j]) == 'A' || toupper(senha[j]) == 'E' || toupper(senha[j]) == 'I' || toupper(senha[j]) == 'O' || toupper(senha[j]) == 'S') {
                variacoes *= 3;
            } else {
                variacoes *= 2;
            }
        }
        
        printf("%d\n", variacoes);
    }
 
    return 0;
}

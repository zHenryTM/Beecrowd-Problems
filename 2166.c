#include <stdio.h>
 
int main() {
    int repeticoes;
    double resposta = 0.0;
    
    scanf("%d", &repeticoes);
    
    for (int i = 0; i < repeticoes; i++) {
        resposta = 1 / (2 + resposta);
    }
    
    printf("%.10f\n", resposta + 1);
 
    return 0;
}

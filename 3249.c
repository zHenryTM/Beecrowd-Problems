#include <stdio.h>
#include <string.h>
 
int main() {
    int n, vitorias = 0;
    
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        char sequencia_habilidades[1001], *flag;
        
        scanf(" %s", sequencia_habilidades);
        
        flag = strstr(sequencia_habilidades, "CD");
        
        if (flag == NULL) {
            vitorias++;
        }
    }
    
    printf("%d\n", vitorias);
 
    return 0;
}

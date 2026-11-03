#include <stdio.h>
 
int main() {
    int qtd_atributos;
    
    while (scanf("%d", &qtd_atributos) != EOF)
    {
        int cartas_marcos, cartas_leonardo;
        
        scanf("%d %d", &cartas_marcos, &cartas_leonardo);
        
        int atributos_marcos[cartas_marcos][qtd_atributos];
        int atributos_leonardo[cartas_leonardo][qtd_atributos];
        
        for (int i = 0; i < cartas_marcos; i++)
        {
            for (int j = 0; j < qtd_atributos; j++)
            {
                scanf("%d", &atributos_marcos[i][j]);
            }
        }
        
        for (int i = 0; i < cartas_leonardo; i++)
        {
            for (int j = 0; j < qtd_atributos; j++)
            {
                scanf("%d", &atributos_leonardo[i][j]);
            }
        }
        
        int carta_marcos, carta_leonardo, atributo;
        
        scanf("%d %d", &carta_marcos, &carta_leonardo);
        
        carta_marcos--;
        carta_leonardo--;
        
        scanf("%d", &atributo);
        
        atributo--;
        
        int atributo_marcos = atributos_marcos[carta_marcos][atributo];
        int atributo_leonardo = atributos_leonardo[carta_leonardo][atributo];
        
        if (atributo_marcos > atributo_leonardo)
        {
            printf("Marcos\n");
        }
        else if (atributo_marcos < atributo_leonardo)
        {
            printf("Leonardo\n");
        }
        else
        {
            printf("Empate\n");
        }
    }
 
    return 0;
}

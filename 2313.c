#include <stdio.h>

int lados_formam_triangulo(int A, int B, int C) {
    return (A < B + C) && (B < A + C) && (C < A + B);
}

int e_triangulo_retangulo(int A, int B, int C) {
    A = A * A;
    B = B * B;
    C = C * C;
    
    return (A == B + C) || (B == A + C) || (C == A + B);
}
 
int main() {
    int A, B, C;
    
    scanf("%d %d %d", &A, &B, &C);
    
    if (lados_formam_triangulo(A, B, C))
	{	
        // Equilátero
        if (A == B && A == C) {
            printf("Valido-Equilatero\n");
            printf("Retangulo: N\n");
            return 0;
        }
        
        if ( (A == B && A != C) || (A == C && A != B) || (B == C && B != A) )
			printf("Valido-Isoceles\n");
        
        else if (A != B && A != C && B != C)
            printf("Valido-Escaleno\n");
        
        printf("Retangulo: ");
        
        if (e_triangulo_retangulo(A, B, C))
            printf("S\n");
        else
            printf("N\n");
    }
	else
    	printf("Invalido\n");
 
    return 0;
}

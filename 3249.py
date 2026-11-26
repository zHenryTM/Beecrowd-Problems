n = int(input())
vitorias = 0

for i in range(n):
    sequencia_habilidades = input()
    
    if not "CD" in sequencia_habilidades:
        vitorias += 1 
    
print(vitorias)

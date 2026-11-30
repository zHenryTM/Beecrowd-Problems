casos_teste = int(input())

for i in range(casos_teste):
    variacoes = 1
    senha = input()
    
    for c in senha:
        if c in "AaEeIiOoSs":
            variacoes *= 3
        else:
            variacoes *= 2
    
    print(variacoes)

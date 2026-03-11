def convertir_dict(string):

    diccionario = {}

    for i in range(len(string)):
        diccionario[i]=string[i]

    return diccionario

ej = "hola"
salida = convertir_dict(ej)

print(salida)

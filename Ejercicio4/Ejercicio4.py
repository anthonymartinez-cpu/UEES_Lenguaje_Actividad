import random

sucursales = []
ventas = []
total = 0


for i in range(25):
    nombre = "Sucursal_" + str(i + 1)
    v = random.randint(1000, 5000)
    sucursales.append(nombre)
    ventas.append(v)
    total = total + v

promedio = total / 25
print("Promedio de ventas:", promedio)

print("Ventas mayores al promedio:")
for i in range(25):
    if ventas[i] > promedio:
        print(sucursales[i], "con ventas de:", ventas[i])
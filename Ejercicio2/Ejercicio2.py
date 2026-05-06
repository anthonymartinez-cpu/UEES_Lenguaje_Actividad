

vals = []
print("Ingresar 10 numeros:")
for i in range(10):
    vals.append(float(input(f"Value {i+1}:")))

suma = sum(vals)
promedio = suma / 10

print(f"Sum: { suma}")
print(f"Average: { promedio}")
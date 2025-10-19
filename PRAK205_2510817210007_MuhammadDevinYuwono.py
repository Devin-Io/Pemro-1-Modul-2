import math

# CASE 1
print("=== CASE 1 ===")
A = float(input("Masukkan tinggi segitiga (A): "))
B = float(input("Masukkan sisi miring segitiga (B): "))

C = math.sqrt(B**2 - A**2)
keliling = A + B + C
luas = 0.5 * A * C

print("\nHasil CASE 1:")
print(f"Alas = {C:.0f} cm")
print(f"Tinggi = {A:.0f} cm")
print(f"Keliling = {keliling:.0f} cm")
print(f"Luas = {luas:.0f} cm^2\n")

# CASE 2
print("=== CASE 2 ===")
A = float(input("Masukkan tinggi segitiga (A): "))
B = float(input("Masukkan sisi miring segitiga (B): "))

C = math.sqrt(B**2 - A**2)
keliling = A + B + C
luas = 0.5 * A * C

print("\nHasil CASE 2:")
print(f"Alas = {C:.0f} cm")
print(f"Tinggi = {A:.0f} cm")
print(f"Keliling = {keliling:.0f} cm")
print(f"Luas = {luas:.0f} cm^2")
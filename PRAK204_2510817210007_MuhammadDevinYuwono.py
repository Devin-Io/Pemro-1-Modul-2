
pi = 3.142857

# CASE 1
print("CASE 1")
r = float(input("Masukkan jari-jari: "))
t = float(input("Masukkan tinggi: "))
volume = pi * r * r * t
luas = 2 * pi * r * (r + t)
keliling = 2 * pi * r

print(f"Volume = {volume:.2f}")
print(f"Luas = {luas:.2f}")
print(f"Keliling = {keliling:.2f}\n")

# CASE 2
print("CASE 2")
r, t = map(float, input("Masukkan jari-jari dan tinggi (pisahkan dengan spasi): ").split())
volume = pi * r * r * t
luas = 2 * pi * r * (r + t)
keliling = 2 * pi * r

print(f"Volume = {volume:.2f}")
print(f"Luas = {luas:.2f}")
print(f"Keliling = {keliling:.2f}")

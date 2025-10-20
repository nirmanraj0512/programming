def calculate_si(principal, rate=5.0, time=1.0):
    return (principal * rate * time) / 100

print("Simple Interest:", calculate_si(1000, 4, 2))
print("Simple Interest (default values):", calculate_si(1000))

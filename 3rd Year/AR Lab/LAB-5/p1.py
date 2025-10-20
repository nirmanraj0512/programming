def swap_numbers(a, b):
    a, b = b, a
    return a, b

x, y = 10, 20
print("Before swap:", x, y)
x, y = swap_numbers(x, y)
print("After swap:", x, y)
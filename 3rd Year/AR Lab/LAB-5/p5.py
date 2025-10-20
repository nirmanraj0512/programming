def add_recursive(x, y):
    return x if y == 0 else add_recursive(x + 1, y - 1)

print("Sum:", add_recursive(5, 3))

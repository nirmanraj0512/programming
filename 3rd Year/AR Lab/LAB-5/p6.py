def gcd(a, b):
    return a if b == 0 else gcd(b, a % b)

def gcd_of_three(a, b, c):
    return gcd(gcd(a, b), c)

print("GCD:", gcd_of_three(12, 15, 9))

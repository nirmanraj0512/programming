# Question 1
print("Question 1")
def reverse_string(s):
    reversed_str = ''.join(reversed(s))
    return reversed_str
print(reverse_string("Hello"))

# Question 2
print("Question 2")
def is_palindrome(s):
    return s == s[::-1]
print(is_palindrome("radar"))
print(is_palindrome("hello"))

# Question 3
print("Question 3")
def is_prime(num):
    if num < 2:
        return False
    for i in range(2, int(num ** 0.5) + 1):
        if num % i == 0:
            return False
    return True

def find_primes(n):
    return [i for i in range(2, n + 1) if is_prime(i)]

print(find_primes(20))

#Question 4
print("Question 4")
def sum_of_digits(n):
    return sum(int(digit) for digit in str(abs(n)))

print(sum_of_digits(12345))

#Question 5
print("Question 5")
def merge_sorted_lists(list1, list2):
    return sorted(list1 + list2)

print(merge_sorted_lists([1, 3, 5], [2, 4, 6]))

#Question 6
print("Question 6")
def is_perfect_number(n):
    return n == sum(i for i in range(1, n) if n % i == 0)

print(is_perfect_number(6))
print(is_perfect_number(28))

#Question 7
print("Question 7")
def decimal_to_binary(n):
    return bin(n).replace('0b', '')

print(decimal_to_binary(10))

#Question 8
print("Question 8")
def reverse_words(sentence):
    return ' '.join(sentence.split()[::-1])

print(reverse_words("Hello World"))

#Question 9
print("Question 9")
def time_difference(h1, m1, h2, m2):
    time1 = h1 * 60 + m1
    time2 = h2 * 60 + m2
    diff = abs(time2 - time1)
    hours, minutes = divmod(diff, 60)
    return f"{hours}:{minutes:02d}"

print(time_difference(10, 30, 12, 45))

#Question 10
print("Question 10")
def count_lines_in_file(filename):
    with open(filename, 'r') as file:
        return sum(1 for _ in file)

print(count_lines_in_file("example.txt"))


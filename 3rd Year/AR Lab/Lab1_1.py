# a. Create a tuple (Tuple1) consisting of roll number 5 students and display all elements using a loop.
Tuple1 = (1, 2, 3, 4, 5)
print("Elements in Tuple1:")
for element in Tuple1:
    print(element)

# b. Unpack Tuple1 and display
a, b, c, d, e = Tuple1
print("\nUnpacked Tuple1:")
print(a, b, c, d, e)

# c. Reverse Tuples1 and store in Tuple2.
Tuple2 = Tuple1[::-1]
print("\nReversed Tuple1 stored in Tuple2:")
print(Tuple2)

# d. Check particular elements present or not in Tuple2. Delete the element if present in Tuple2.
element_to_check = 3
if element_to_check in Tuple2:
    Tuple2 = tuple(x for x in Tuple2 if x != element_to_check)
    print(f"\nElement {element_to_check} found and deleted from Tuple2:")
else:
    print(f"\nElement {element_to_check} not found in Tuple2:")
print(Tuple2)

# e. Perform Union and Intersection of Tuple1 and Tuple2.
set1 = set(Tuple1)
set2 = set(Tuple2)

union = set1.union(set2)
intersection = set1.intersection(set2)

print("\nUnion of Tuple1 and Tuple2:")
print(tuple(union))

print("Intersection of Tuple1 and Tuple2:")
print(tuple(intersection))
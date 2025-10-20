# a. Create a tuple (Tuple1) consisting of roll numbers of 5 students and display all elements using a loop.
Tuple1 = (101, 102, 103, 104, 105)
print("Elements of Tuple1:")
for element in Tuple1:
    print(element)

# b. Unpack Tuple1 and display
print("\nUnpacking Tuple1:")
roll1, roll2, roll3, roll4, roll5 = Tuple1
print(f"Roll 1: {roll1}, Roll 2: {roll2}, Roll 3: {roll3}, Roll 4: {roll4}, Roll 5: {roll5}")

# c. Reverse Tuple1 and store in Tuple2
Tuple2 = Tuple1[::-1]
print("\nReversed Tuple1 (stored in Tuple2):")
print(Tuple2)

# d. Check if a particular element is present in Tuple2. Delete the element if present.
element_to_check = 103
if element_to_check in Tuple2:
    print(f"\nElement {element_to_check} is present in Tuple2.")
    # Tuples are immutable, so we create a new tuple without the element.
    Tuple2 = tuple(x for x in Tuple2 if x != element_to_check)
    print(f"Tuple2 after removing {element_to_check}:")
    print(Tuple2)
else:
    print(f"\nElement {element_to_check} is not present in Tuple2.")

# e. Perform Union and Intersection of Tuple1 and Tuple2
# Convert tuples to sets for set operations
set1 = set(Tuple1)
set2 = set(Tuple2)

union_result = set1.union(set2)
intersection_result = set1.intersection(set2)

print("\nUnion of Tuple1 and Tuple2:")
print(tuple(union_result))

print("\nIntersection of Tuple1 and Tuple2:")
print(tuple(intersection_result))
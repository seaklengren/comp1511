i = 0
count = 0

print("Enter 10 number: ")
while i < 10:
    try:
        num = int(input(f"number {i+1}: "))

        if num == 6 or num ==7:
            count +=1
    except ValueError:
        print("Invalid Input. Please Enter whole number")
    i += 1

print(f"The numbers 6 or 7 were Enter {count} times")

    
def check_program(numbers):
    count = 0
    for num in numbers:
        if num == 6 or num == 7:
            count += 1
    return count

# List of test inputs and their expected results
tests = [
    ([1, 2, 3, 4, 5, 8, 9, 10, 11, 12], 0),
    ([6, 7, 6, 7, 6, 7, 6, 7, 6, 7], 10),
    ([0, 6, 66, 7, 77, -6, 6, 7, 1, 2], 4)
]

for i, (data, expected) in enumerate(tests):
    result = check_program(data)
    print(f"Test case {i+1}: {'PASS' if result == expected else 'FAIL'} (Got {result}, Expected {expected})")    


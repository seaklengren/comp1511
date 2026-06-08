char = input("Enter the letter (y/n): ")

index = int(input("Enter the index num: "))

if char == 'y':
    char = char.upper()
    letter = 'A' + index
    print(f"This is the letter {letter}. This is in the {index}")
elif char == 'n':
    char = char.lower()


# Letter=Starting_Point+Index, Starting point is A

# In C, characters are already stored as ASCII numbers, so you can directly do math with them.

# Python separates characters (strings) and numbers, so you use:
    # ord() → char → number
    # chr() → number → char
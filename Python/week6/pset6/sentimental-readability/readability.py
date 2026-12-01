string = input("String to process: ")

spaces = 0
non_spaces = 0
dot = 0

for char in string:
    if char == '.' or char == '?' or char == '!':
        dot = dot + 1
    elif char == ' ':
        spaces = spaces + 1
    elif char.isalpha():
        non_spaces = non_spaces + 1

words = spaces + 1

l = float(non_spaces / words * 100)
s = float(dot / words * 100)

temp = float(0.0588 * l - 0.296 * s - 15.8)

grade = int(round(temp))

if grade < 0:
    print("Before Grade 1")
elif grade > 16:
    print("Grade 16+")
else:
    print(f"Grade {grade}")

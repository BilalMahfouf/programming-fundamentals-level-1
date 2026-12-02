number = int(input("Enter a number: "))

if number < 0:
    number = -number

original = number
reversed_number = 0
while number > 0:
    digit = number % 10
    reversed_number = reversed_number * 10 + digit
    number = number // 10

if reversed_number == original:
    print("The number is a palindrome.")
else:
    print("The number is not a palindrome.")

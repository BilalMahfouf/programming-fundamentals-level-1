def is_palindrome(number):
    if number < 0:
        number = -number

    original = number
    reversed_number = 0
    while number > 0:
        digit = number % 10
        reversed_number = reversed_number * 10 + digit
        number = number // 10

    return reversed_number == original


number = int(input())
if is_palindrome(number):
    print("Palindrome")
else:
    print("Not a palindrome")

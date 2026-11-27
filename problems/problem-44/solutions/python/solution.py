def is_palindrome(text):
    left = 0
    right = len(text) - 1

    while left < right:
        if text[left] != text[right]:
            return False
        left = left + 1
        right = right - 1

    return True


line = input()
if is_palindrome(line):
    print("Palindrome")
else:
    print("Not a palindrome")

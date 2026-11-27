import random
import sys


def parse_guess(text):
    try:
        guess = int(text)
    except ValueError:
        return None

    if guess < 1 or guess > 100:
        return None
    return guess


def report_guess(guess, secret):
    if guess > secret:
        print("Too high")
    elif guess < secret:
        print("Too low")
    else:
        print("Correct!")
    return guess == secret


secret = random.randint(1, 100)
attempts = 0

while True:
    line = sys.stdin.readline()
    if line == "":
        break
    attempts += 1

    guess = parse_guess(line)
    if guess is None:
        print("Invalid guess")
        continue
    if report_guess(guess, secret):
        break

print("Attempts:", attempts)

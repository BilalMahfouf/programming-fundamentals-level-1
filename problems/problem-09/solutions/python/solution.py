units = int(input("Enter the number of units: "))

if units <= 100:
    rate = 5
elif units <= 200:
    rate = 7
elif units <= 500:
    rate = 9
else:
    rate = 11

bill = units * rate

print(f"The electricity bill is {bill:.2f}.")

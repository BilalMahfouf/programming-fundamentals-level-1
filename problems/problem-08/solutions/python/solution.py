side_one = float(input("Enter the first side: "))
side_two = float(input("Enter the second side: "))
side_three = float(input("Enter the third side: "))

if (
    side_one + side_two > side_three
    and side_one + side_three > side_two
    and side_two + side_three > side_one
):
    print("The sides form a valid triangle.")
else:
    print("The sides do not form a valid triangle.")

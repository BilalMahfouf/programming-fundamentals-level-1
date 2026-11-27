side_one = float(input())
side_two = float(input())
side_three = float(input())

if (
    side_one + side_two > side_three
    and side_one + side_three > side_two
    and side_two + side_three > side_one
):
    print("Valid triangle")
else:
    print("Invalid triangle")

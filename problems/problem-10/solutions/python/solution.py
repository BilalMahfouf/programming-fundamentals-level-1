price = float(input("Enter the price: "))
discount = float(input("Enter the discount percentage: "))

if price < 0 or discount < 0 or discount > 100:
    print("Invalid input.")
else:
    final_price = price - price * discount / 100.0
    print(f"The final price is {final_price:.2f}.")

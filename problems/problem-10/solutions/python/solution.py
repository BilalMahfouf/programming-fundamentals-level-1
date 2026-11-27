price = float(input())
discount = float(input())

if price < 0 or discount < 0 or discount > 100:
    print("Invalid input")
else:
    final_price = price - price * discount / 100.0
    print(f"{final_price:.2f}")

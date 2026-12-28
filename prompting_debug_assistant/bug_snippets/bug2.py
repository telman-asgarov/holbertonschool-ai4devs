def calculate_discount(price, discount_percent):
    if price < 0:
        return None

    if discount_percent < 0 or discount_percent > 100:
        return None

    discount_amount = price * discount_percent / 100
    final_price = price - discount_amount

    return final_price


price = 200
discount = 10

result = calculate_discount(price, discount)
print("Final price:", result)
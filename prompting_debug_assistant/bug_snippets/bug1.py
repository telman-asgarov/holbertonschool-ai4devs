def calculate_average(numbers):
    if not numbers:
        return 0

    total = 0

    for number in numbers:
        total += number

    average = total / len(numbers)
    return average


values = [10, 20, 30, 40]
result = calculate_average(values)

print("Average:", result)
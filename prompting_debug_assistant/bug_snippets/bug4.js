function calculateTotal(numbers) {
    let total = 0;

    for (let i = 0; i <= numbers.length; i++) {
        total += numbers[i];
    }

    return total;
}

const values = [10, 20, 30, 40];

const result = calculateTotal(values);

console.log("Total:", result);
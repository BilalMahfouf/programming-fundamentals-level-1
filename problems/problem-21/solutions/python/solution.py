def fibonacci_terms(count):
    terms = []
    previous = 0
    current = 1

    for _ in range(count):
        terms.append(previous)
        next_term = previous + current
        previous = current
        current = next_term

    return terms


number_of_terms = int(input("Enter the count: "))
print(f"The first {number_of_terms} Fibonacci terms are:")
print(" ".join(str(term) for term in fibonacci_terms(number_of_terms)))

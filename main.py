from collections import Counter

def calculate_mean(numbers):
    return sum(numbers) / len(numbers)

def calculate_median(numbers):
    numbers = sorted(numbers)
    n = len(numbers)
    
    if n % 2 == 0:
        return (numbers[n//2 - 1] + numbers[n//2]) / 2
    else:
        return numbers[n//2]

def calculate_mode(numbers):
    counts = Counter(numbers)
    return counts.most_common(1)[0][0]

numbers = [1, 2, 2, 3, 4, 5, 2]

print("Mean:", calculate_mean(numbers))
print("Median:", calculate_median(numbers))
print("Mode:", calculate_mode(numbers))
from collections import Counter

def part2():
    filepath = "in"

    with open(filepath, "r", encoding="utf-8") as file:
        lines = [line.strip() for line in file if line.strip()]

    counts = Counter(lines)

    sorted_counts = counts.most_common()
    least_n = sorted_counts[:-3 - 1:-1]

    solution = 1;

    for num in least_n:
        solution = solution * int(num[0])

    print(solution)

def part1():
    filepath = "in"

    with open(filepath, "r", encoding="utf-8") as file:
        lines = [line.strip() for line in file if line.strip()]
    
    counts = Counter(lines)
    
    sorted_counts = counts.most_common(3)
    
    solution = 1;
    
    for num in sorted_counts:
        solution = solution * int(num[0])

    print(solution)
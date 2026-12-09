from itertools import permutations, combinations

def parse(line: str):
    (l, tests) = line.split(":")
    l = int(l)
    tests = tests.strip().split(" ")
    tests = list(map(int, tests))
    return (l, tests)

input = list(map(parse, open("test.txt").readlines()))

def sub(a: int, b: int) -> int:
    return a - b

def mul(a: int, b: int) -> int:
    return a * b

def solve(target, tests):
    foo = list(combinations([sub, mul], 2))
    combos = list(permutations([sub, mul], len(tests) - 1))
    print(target, tests, combos, foo)

for (target, tests) in input:
    solve(target, tests)
    
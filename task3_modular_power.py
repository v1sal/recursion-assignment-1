import sys


def linear_power(a, n, m, calls):
    calls[0] += 1
    if n == 0:
        return 1 % m
    return a * linear_power(a, n - 1, m, calls) % m


def fast_power(a, n, m, calls):
    calls[0] += 1
    if n == 0:
        return 1 % m
    half = fast_power(a, n // 2, m, calls)
    square = half * half % m
    if n % 2 == 1:
        return square * a % m
    return square


if __name__ == "__main__":
    sys.setrecursionlimit(3000)
    try:
        a, n, m = map(int, input().split())
        if n < 0 or m <= 0:
            raise ValueError
        a %= m
        linear_calls = [0]
        fast_calls = [0]
        try:
            result = linear_power(a, n, m, linear_calls)
            print(f"Linear: {result} (calls: {linear_calls[0]})")
        except RecursionError:
            print(f"Linear: recursion limit reached (calls: {linear_calls[0]})")
        result = fast_power(a, n, m, fast_calls)
        print(f"Fast: {result} (calls: {fast_calls[0]})")
    except (ValueError, EOFError):
        print("Enter an integer base, a nonnegative exponent, and a positive modulus.")
    except RecursionError:
        print("The exponent exceeds the fast function's recursion depth.")

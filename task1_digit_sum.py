def digit_sum(n, base, calls):
    calls[0] += 1
    if n < base:
        return n
    return n % base + digit_sum(n // base, base, calls)


if __name__ == "__main__":
    try:
        n, base = map(int, input().split())
        if base < 2:
            raise ValueError
        calls = [0]
        result = digit_sum(abs(n), base, calls)
        print(f"{result} (calls: {calls[0]})")
    except (ValueError, EOFError):
        print("Enter an integer and a base of at least 2.")
    except RecursionError:
        print("The number has too many digits for the recursion limit.")

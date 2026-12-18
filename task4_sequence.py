def sequence(p, q, n, calls):
    calls[0] += 1
    if n == 0:
        return p
    if n == 1:
        return q
    return sequence(p, q, n - 1, calls) + sequence(p, q, n - 2, calls)


if __name__ == "__main__":
    try:
        p, q, n = map(int, input().split())
        if n < 0:
            raise ValueError
        calls = [0]
        result = sequence(p, q, n, calls)
        print(f"{result} (calls: {calls[0]})")
    except (ValueError, EOFError):
        print("Enter p, q, and a nonnegative n as three integers.")
    except RecursionError:
        print("n exceeds the recursion limit.")

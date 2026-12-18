def balanced_brackets(left, right, prefix, calls):
    calls[0] += 1
    if right == 0:
        print(prefix if prefix else '""')
        return 1

    count = 0
    if left > 0:
        count += balanced_brackets(left - 1, right, prefix + "(", calls)
    if right > left:
        count += balanced_brackets(left, right - 1, prefix + ")", calls)
    return count


if __name__ == "__main__":
    try:
        n = int(input())
        if n < 0:
            raise ValueError
        calls = [0]
        count = balanced_brackets(n, n, "", calls)
        print(f"Strings: {count} (calls: {calls[0]})")
    except (ValueError, EOFError):
        print("Enter a nonnegative number of bracket pairs.")
    except RecursionError:
        print("The number of pairs exceeds the recursion limit.")

def array_max(values, start, stop, calls):
    calls[0] += 1
    if stop - start == 1:
        return values[start]
    middle = (start + stop) // 2
    left = array_max(values, start, middle, calls)
    right = array_max(values, middle, stop, calls)
    return max(left, right)


if __name__ == "__main__":
    try:
        size = int(input())
        if size <= 0:
            raise ValueError
        values = list(map(int, input().split()))
        if len(values) != size:
            raise ValueError
        calls = [0]
        result = array_max(values, 0, size, calls)
        print(f"{result} (calls: {calls[0]})")
    except (ValueError, EOFError):
        print("Enter a positive size and exactly that many integers on the next line.")

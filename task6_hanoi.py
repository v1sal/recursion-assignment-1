def hanoi(n, source, target, spare, calls):
    calls[0] += 1
    if n == 0:
        return 0
    first_moves = hanoi(n - 1, source, spare, target, calls)
    print(f"disk {n}: {source} -> {target}")
    last_moves = hanoi(n - 1, spare, target, source, calls)
    return first_moves + 1 + last_moves


if __name__ == "__main__":
    try:
        n = int(input())
        if n < 0:
            raise ValueError
        calls = [0]
        moves = hanoi(n, "A", "C", "B", calls)
        print(f"Moves: {moves} (calls: {calls[0]})")
    except (ValueError, EOFError):
        print("Enter a nonnegative number of disks.")
    except RecursionError:
        print("The disk count exceeds the recursion limit.")

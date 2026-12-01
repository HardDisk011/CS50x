while True:
    try:
        change = float(input("Change: "))
        if change > 0:
            break
    except ValueError:
        print("No valid change.")
i = 0

while True:
    if change == 0.00:
        print("There's no change!")
        exit(0)
        break

    else:
        change = change * 100

        c25 = int(change // 25)
        if c25 > 0:
            i = i + c25
            print(f"c25: {c25}")

        change = change - (c25 * 25)
        c10 = int(change // 10)

        if c10 > 0:
            i = i + c10
            print(f"c10: {c10}")

        change = change - (c10 * 10)
        c5 = int(change // 5)

        if c5 > 0:
            i = i + c5
            print(f"c5: {c5}")

        change = change - (c5 * 5)
        c1 = int(change // 1)

        if c1 > 0:
            i = i + c1
            print(f"c1: {c1}")

        z = int(c25 + c10 + c5 + c1)
        print(f"{z}")
        break

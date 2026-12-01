from sys import exit

def main():
    while True:
        try:
            hgt = int(input("Height: "))
            if hgt < 9:
                if hgt > 0:
                    break

        except ValueError:
            print("Not an integer")

    if hgt == 1:
        hei1()
        exit(0)

    elif hgt == 2:
        print(" ", end="")
        hei1()
        hei2()
        exit(0)

    elif hgt == 3:
        print("  ", end="")
        hei1()
        print(" ", end="")
        hei2()
        hei3()
        exit(0)

    elif hgt == 4:
        print("   ", end="")
        hei1()
        print("  ", end="")
        hei2()
        print(" ", end="")
        hei3()
        hei4()
        exit(0)

    elif hgt == 5:
        print("    ", end="")
        hei1()
        print("   ", end="")
        hei2()
        print("  ", end="")
        hei3()
        print(" ", end="")
        hei4()
        hei5()
        exit(0)

    elif hgt == 6:
        print("     ", end="")
        hei1()
        print("    ", end="")
        hei2()
        print("   ", end="")
        hei3()
        print("  ", end="")
        hei4()
        print(" ", end="")
        hei5()
        hei6()
        exit(0)

    elif hgt == 7:
        print("      ", end="")
        hei1()
        print("     ", end="")
        hei2()
        print("    ", end="")
        hei3()
        print("   ", end="")
        hei4()
        print("  ", end="")
        hei5()
        print(" ", end="")
        hei6()
        hei7()
        exit(0)

    elif hgt == 8:
        print("       ", end="")
        hei1()
        print("      ", end="")
        hei2()
        print("     ", end="")
        hei3()
        print("    ", end="")
        hei4()
        print("   ", end="")
        hei5()
        print("  ", end="")
        hei6()
        print(" ", end="")
        hei7()
        hei8()
        exit(0)

    else:
        print("Height not recognised.")
        exit(1)


def hei1():
    print("#  #")

def hei2():
    print("##  ##")

def hei3():
    print("###  ###")

def hei4():
    print("####  ####")

def hei5():
    print("#####  #####")

def hei6():
    print("######  ######")

def hei7():
    print("#######  #######")

def hei8():
    print("########  ########")


main()



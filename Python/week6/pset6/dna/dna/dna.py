import csv
import sys
from sys import argv
from sys import exit


def main(argv):
    count = 0
    # TODO: Check for command-line usage
    if len(argv) != 3:
        print("An error has occurred.")
        exit(1)
    # TODO: Read database file into a variable
    filename = argv[1]
    database, str_names = load(filename)
    # TODO: Read DNA sequence file into a variable
    filename2 = argv[2]
    sequence = loadna(filename2)

    # TODO: Find longest match of each STR in DNA sequence

    # TODO: Check database for matching profiles
    str_counts = {}
    for str_seq in str_names:
        str_counts[str_seq] = longest_match(sequence, str_seq)

    for row in database:
        match = True
        for str_seq in str_names:
            if int(row[str_seq]) != str_counts[str_seq]:
                match = False
                break
        if match:
            print(row["name"])
            exit(0)

    print("No match")


def longest_match(sequence, subsequence):
    """Returns length of longest run of subsequence in sequence."""

    # Initialize variables
    longest_run = 0
    subsequence_length = len(subsequence)
    sequence_length = len(sequence)

    # Check each character in sequence for most consecutive runs of subsequence
    for i in range(sequence_length):
        # Initialize count of consecutive runs
        count = 0

        # Check for a subsequence match in a "substring" (a subset of characters) within sequence
        # If a match, move substring to next potential match in sequence
        # Continue moving substring and checking for matches until out of consecutive matches
        while True:

            # Adjust substring start and end
            start = i + count * subsequence_length
            end = start + subsequence_length

            # If there is a match in the substring
            if sequence[start:end] == subsequence:
                count += 1

            else:
            # If there is no match in the substring
                break

        # Update most consecutive matches found
        longest_run = max(longest_run, count)

    # After checking for runs at each character in seqeuence, return longest run found
    return int(longest_run)


def load(filename):
    with open(f"{filename}") as file:
        reader = csv.DictReader(file)
        return list(reader), reader.fieldnames[1:]


def loadna(filename2):
    with open(f"{filename2}") as file:
        return file.read().strip()

if __name__ == "__main__":
    main(argv)

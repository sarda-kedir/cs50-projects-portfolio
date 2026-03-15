import csv
import sys


def main():

    # Check for correct number of command-line arguments
    if len(sys.argv) != 3:
        print("Usage: python dna.py database.csv sequence.txt")
        sys.exit(1)

    database_file = sys.argv[1]
    sequence_file = sys.argv[2]

    # Read database CSV into memory
    with open(database_file) as file:
        reader = csv.DictReader(file)
        people = list(reader)
        str_list = reader.fieldnames[1:]

    # Read DNA sequence into memory
    with open(sequence_file) as file:
        sequence = file.read()

    # Compute longest run of each STR
    str_counts = {}
    for s in str_list:
        str_counts[s] = longest_match(sequence, s)

    # Compare STR counts against each person
    for person in people:
        match = True
        for s in str_list:
            if int(person[s]) != str_counts[s]:
                match = False
                break

        if match:
            print(person["name"])
            return

    # If no match found
    print("No match")


def longest_match(sequence, subsequence):
    """
    Returns length of longest run of subsequence in sequence.
    """
    longest_run = 0
    subseq_length = len(subsequence)
    seq_length = len(sequence)

    for i in range(seq_length):

        count = 0

        while True:
            start = i + count * subseq_length
            end = start + subseq_length

            if sequence[start:end] == subsequence:
                count += 1
            else:
                break

        longest_run = max(longest_run, count)

    return longest_run


if __name__ == "__main__":
    main()

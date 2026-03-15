import csv
import sys


def main():

    # Check for correct number of command-line arguments
    if len(sys.argv) != 3:
        print("Usage: python dna.py database.csv sequence.txt")
        sys.exit(1)

    database_file = sys.argv[1]
    sequence_file = sys.argv[2]

    # Read database into memory
    with open(database_file) as file:
        reader = csv.DictReader(file)
        people = list(reader)
        strs = reader.fieldnames[1:]  # Exclude "name"

    # Read DNA sequence into memory
    with open(sequence_file) as file:
        dna_sequence = file.read()

    # Compute longest match for each STR
    str_counts = {}
    for s in strs:
        str_counts[s] = longest_match(dna_sequence, s)

    # Compare against database
    for person in people:
        match = True
        for s in strs:
            if int(person[s]) != str_counts[s]:
                match = False
                break
        if match:
            print(person["name"])
            return

    # If no match found
    print("No match")


def longest_match(sequence, subsequence):
    """Returns length of longest run of subsequence in sequence."""

    longest_run = 0
    subseq_len = len(subsequence)
    seq_len = len(sequence)

    for i in range(seq_len):
        count = 0

        while True:
            start = i + count * subseq_len
            end = start + subseq_len

            if sequence[start:end] == subsequence:
                count += 1
            else:
                break

        longest_run = max(longest_run, count)

    return longest_run


if __name__ == "__main__":
    main()

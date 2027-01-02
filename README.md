*This project has been created as part of the 42 curriculum by nouisser25, fatel-gh.*

# push_swap

## Description

`push_swap` prints a sequence of stack operations that sorts distinct integers in
ascending order using two stacks and the permitted Push_swap instructions. The
first integer argument is the top of stack A. The default strategy is adaptive:
it measures the initial disorder and chooses a sorting strategy before performing
any moves.

## Instructions

Build the mandatory program with `make`. The build uses `cc` with
`-Wall -Wextra -Werror`.

```sh
./push_swap 4 67 3 87 23
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive --bench 4 67 3 87 23
```

The four strategy flags are `--simple`, `--medium`, `--complex`, and
`--adaptive`; adaptive is the default. Sorting operations go to standard output.
With `--bench`, the initial disorder, selected strategy, operation complexity,
total operations, and per-operation counts go to standard error. Disorder is
displayed as a percentage with two decimal places.

Build the optional checker with `make bonus`. It reads instructions from standard
input and prints `OK` if they sort the supplied values, otherwise `KO`.

Run the project's basic input tests with `make && ./tests/test.sh`.

## Algorithms and complexity

Disorder is the fraction of inverted pairs in the initial stack. It is computed
before any operation, as required by the subject. The adaptive thresholds are
`d < 0.2` (simple), `0.2 <= d < 0.5` (medium), and `d >= 0.5` (complex).
They route nearly sorted inputs to the simple strategy and reserve radix sorting
for inputs with many inversions.

The complexity claims below measure generated Push_swap operations, not the
number of C comparisons. Disorder measurement and rank assignment are
preprocessing steps and each take O(n^2) comparisons in this implementation.
All strategies use the two stack structures, which require O(n) memory.

* **Simple — O(n^2):** repeatedly find the smallest remaining value, rotate it
  to the top of A, and push it to B; then move the values back. Each extraction
  takes at most a linear number of operations, for a quadratic upper bound.
* **Medium — O(n sqrt(n)):** divide the ranks into ranges of width about
  3 sqrt(n), process ranges from high to low, and restore the already sorted
  higher-rank suffix to the top after scanning A. Within each range, find and
  push each maximum from B. For at most five values, use the simple strategy as
  a small-input base case. Each range costs O(n + k^2) operations for width k,
  and there are O(sqrt(n)) ranges, giving O(n sqrt(n)).
* **Complex — O(n log n):** perform a binary LSD radix sort on the assigned
  ranks. Each of the O(log n) bit passes uses O(n) stack operations.
* **Adaptive:** choose one of the above strategies from the initial disorder.
  Its operation bound is therefore O(n^2) for low disorder,
  O(n sqrt(n)) for medium disorder, and O(n log n) for high disorder.

## Resources

* The Push_swap subject provided with the project.
* Donald Knuth, *The Art of Computer Programming, Volume 3: Sorting and Searching*.
* The 42 AI guidelines in the project subject.

AI assistance was used to review the subject requirements, identify edge cases,
help design validation tests, and improve this documentation. The learners
reviewed and tested the resulting changes and remain responsible for the code.

## Learners and contributions

* **nouisser25 (Samad):** argument parsing and validation, stack operations,
  disorder measurement, and benchmark reporting.
* **fatel-gh (Fatima Ezzahra):** stack data structures and the simple, medium,
  complex, and adaptive sorting strategies.

Both learners should be able to explain and defend the full implementation.

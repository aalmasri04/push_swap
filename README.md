*This project has been created as part of the 42 curriculum by \<login1\>, \<login2\>.*

# push_swap

## Description

`push_swap` sorts a list of integers in stack `a`, using a second stack `b` and eleven
operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). It prints the operations that sort
the list. The goal is to use as few of them as possible.

## Instructions

```sh
make          # builds push_swap
make clean    # removes the object files
make fclean   # removes the object files and push_swap
make re       # rebuilds everything
```

```sh
./push_swap 2 1 3 6 5 8
./push_swap --complex "5 4 3 2 1"

ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG
```

| Option | Effect |
| --- | --- |
| `--simple` | Forces the O(n²) algorithm |
| `--medium` | Forces the O(n√n) algorithm |
| `--complex` | Forces the O(n log n) algorithm |
| `--adaptive` | Chooses from the disorder (default) |
| `--bench` | Prints disorder, strategy and operation counts on stderr |

If several strategies are given, the last one is used.

### Tests

`tests/` holds one small `main` per function. They are not part of `push_swap`.

```sh
sh tests/run.sh        # runs them all
sh tests/run.sh push   # runs only the one for push
```

## Algorithms

Each stack is a linked list whose first node is the top. Every node also gets an
`index`: its position in the sorted list, 0 being the smallest. The algorithms work with
indexes. The costs below are numbers of push_swap operations.

### Simple: selection sort, O(n²)

Bring the smallest number to the top of `a` by the shortest side and push it to `b`.
Stop when `a` is sorted or has three numbers left, sort those, then push everything back.

There are at most n numbers to push, and each needs at most n/2 rotations: O(n²).

### Medium: chunk sort, O(n√n)

The window is about 1.5√n. Numbers are pushed to `b` roughly from smallest to biggest:

- index ≤ pushed: push it, and send it to the bottom of `b`;
- index ≤ pushed + window: push it;
- bigger: rotate `a` and try the next one.

Then the biggest number of `b` is brought to the top by the shortest side and pushed
back, until `b` is empty.

- **Filling `b`:** each full turn of `a` pushes at least about one window of numbers, so
  there are at most about n / √n = √n turns of at most n operations: O(n√n).
- **Emptying `b`:** the biggest number left is always within about one window of the top
  or the bottom, so each of the n numbers costs O(√n): O(n√n).

### Complex: radix sort, O(n log n)

Look at the last bit of each index: 0 goes to `b`, 1 stays in `a` (`ra`). Push everything
back to `a`, then do the same with the next bit. After the last bit, `a` is sorted.

An index below n has about log₂ n bits, and each bit costs at most 2n operations:
O(n log n).

### Adaptive

The disorder is the share of pairs that are in the wrong order, measured before any move.

| Disorder | Algorithm | Cost |
| --- | --- | --- |
| below 0.2 | Simple | O(n²) |
| 0.2 to below 0.5 | Medium | O(n√n) |
| 0.5 and above | Complex | O(n log n) |

These thresholds come from the subject. When the list is almost sorted, the next smallest
number is usually near the top, so the selection sort rotates little and can stop early.
With medium disorder, small numbers still tend to come first, which suits the window. With
high disorder, the existing order does not help, and the radix sort costs the same
whatever the order is.

Lists of up to 5 numbers always use the simple algorithm. Their cost is limited by a
constant (at most 10 operations), so this respects all three complexity targets.

### Space

The numbers are stored once, in n nodes that move between the two stacks: O(n).

### Results

Highest number of operations over 80 random lists of each size:

| Strategy | 100 numbers | 500 numbers |
| --- | --- | --- |
| Simple | 1628 | 34073 |
| Medium | 610 | 5316 |
| Complex | 1084 | 6784 |
| Adaptive | 1084 | 6784 |
| Subject: "good" limit | 1500 | 8000 |

## Contributions

> To be completed by both learners before submission.

- **\<login1\>**: 
- **\<login2\>**: 

## Resources

- [Linked list](https://en.wikipedia.org/wiki/Linked_list)
- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort)
- [Bucket sort](https://en.wikipedia.org/wiki/Bucket_sort)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)

### Use of AI

The stack structure and its functions, the operations and the indexing were first written
without this AI. Claude, an AI assistant by Anthropic, corrected them to follow the Norm
and added the operation counters. It also wrote the parsing, the disorder, the sorting
algorithms, the benchmark, the Makefile, the tests and this README.

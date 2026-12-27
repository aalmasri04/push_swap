*This project has been created as part of the 42 curriculum by \<login1\>, \<login2\>.*

# push_swap

## Description

`push_swap` sorts a list of integers held in stack `a`, with the help of an empty
stack `b` and eleven operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). It prints
the operations that sort the list, aiming for as few of them as possible.

The program contains four strategies: simple, medium, complex and adaptive. The
adaptive one is the default and picks a method from how disordered the input is.
The bonus program, `checker`, reads operations and tells whether they sort a list.

## Instructions

```sh
make          # builds push_swap
make bonus    # builds checker
make clean    # removes the object files
make fclean   # removes the object files and the programs
make re       # rebuilds push_swap
```

```sh
./push_swap 2 1 3 6 5 8
./push_swap "2 1 3" 6 5 8
./push_swap --complex 5 4 3 2 1

ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap $ARG | wc -l
./push_swap --bench $ARG 2> bench.txt | ./checker $ARG
```

| Option | Effect |
| --- | --- |
| `--simple` | Forces the O(n²) strategy |
| `--medium` | Forces the O(n√n) strategy |
| `--complex` | Forces the O(n log n) strategy |
| `--adaptive` | Chooses from the disorder (default) |
| `--bench` | Prints disorder, strategy and operation counts on stderr |

At most one strategy can be given. Invalid numbers, values outside the `int` range,
duplicates, empty arguments and unknown options print `Error` on stderr and exit
with status 1.

## Tests

`tests/` holds one small `main` per function, such as `tests/test_stack_push.c`.
They are not part of `push_swap`.

```sh
sh tests/run.sh              # runs them all
sh tests/run.sh stack_push   # runs only the one for stack_push
```

A line starting with `OK` or `KO` is checked automatically. For the functions that
print, compare the output with the `expected` line above it.

## Algorithms

Values are first replaced by their rank (0 for the smallest, n - 1 for the biggest).
Both stacks are circular arrays, so each operation takes constant time. Operations
are recorded before being printed, which lets neighbours be combined: `ra` then `rb`
becomes `rr`, and `pa` then `pb` cancel out.

Costs below are numbers of push_swap operations.

### Simple: insertion sort, O(n²)

The longest increasing sequence stays in `a` and the rest goes to `b`. The element
of `b` that is cheapest to insert is then put at its place in `a`, until `b` is empty.

- Pushing takes at most n operations.
- Each insertion takes at most n/2 rotations of each stack, plus one `pa`.
- With at most n insertions, the total is O(n²).

It suits nearly sorted lists: few elements leave `a`, so there are few insertions.

### Medium: chunk sort, O(n√n)

A window of w ≈ 1.5√n ranks slides upwards. With k elements already in `b`, the top
of `a` is pushed if its rank is at most k + w, and rotated otherwise. Pushed ranks
below k also go to the bottom of `b`. The biggest rank is then pulled back to `a`
repeatedly, by the shortest side.

- **Filling `b`.** During one full turn of `a`, all the ranks up to k + w are pushed,
  so each turn pushes at least about w elements. That is at most about n/w turns of
  at most n rotations: O(n²/w) = O(n√n).
- **Emptying `b`.** When rank m is the biggest left, at most about w remaining
  elements separate it from the top or from the bottom. If m was pushed early, those
  above it have ranks between m - w and m. If it was pushed late, those below it were
  part of the same window. Each pull costs O(w), so the total is O(n·w) = O(n√n).

### Complex: three-way quick sort, O(n log n)

A chunk is a group of consecutive ranks at the top or bottom of a stack. It is split
into three thirds, sent to the three other ends of the stacks. The biggest third is
sorted first, then the middle, then the smallest, so everything piles up in order on
top of `a`. Chunks of one or two elements are finished directly.

- Pivots come from the ranks, so the thirds are always equal (give or take one) and
  there is no bad case. The depth is about log₃ n.
- Each level moves every element once, with at most 3 operations.
- The total is at most about 3n·log₃ n = O(n log n).

### Adaptive

The disorder is the share of pairs that are in the wrong order. It is measured before
any move.

| Disorder | Method | Bound |
| --- | --- | --- |
| below 0.2 | Simple | O(n²) |
| 0.2 to below 0.5 | Medium | O(n√n) |
| 0.5 and above | Complex | O(n log n) |

**Why these thresholds.** They are the limits set by the subject, and the methods fit
them. Below 0.2, a long increasing sequence usually exists, so insertion moves little.
Between 0.2 and 0.5, the window of the chunk sort benefits from small ranks tending to
come first. From 0.5, the input gives no useful order, and the quick sort costs almost
the same whatever the input is.

Lists of 2 to 5 elements use a short dedicated sort: the smallest elements go to `b`,
the last three are sorted in `a`, and the others come back. Its cost is bounded by a
constant, so it respects all three bounds.

### Space

Every strategy uses only the two stacks, which hold n elements in total: O(n). The C
program also stores the list of operations, and the simple strategy uses three arrays
of n integers.

### Results

Highest count seen over 80 random lists of each size:

| Strategy | 100 numbers | 500 numbers |
| --- | --- | --- |
| Simple | 609 | 5292 |
| Medium | 591 | 5087 |
| Complex | 631 | 4240 |
| Adaptive | 636 | 5121 |
| Subject's "excellent" limit | 700 | 5500 |

With the default strategy, every ordering of 3 numbers takes at most 2 operations, and
every ordering of 5 numbers at most 10.

## Contributions

> To be completed by both learners before submission.

- **\<login1\>**: 
- **\<login2\>**: 

## Resources

- Donald Knuth, *The Art of Computer Programming, volume 3: Sorting and Searching*
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Quicksort](https://en.wikipedia.org/wiki/Quicksort)
- [Insertion sort](https://en.wikipedia.org/wiki/Insertion_sort)
- [Longest increasing subsequence](https://en.wikipedia.org/wiki/Longest_increasing_subsequence)
- [The 42 Norm and norminette](https://github.com/42School/norminette)

### Use of AI

Claude, an AI assistant by Anthropic, was given the subject and wrote the first version
of this repository: the source code of `push_swap` and `checker`, the Makefile, this
README and the test programs in `tests/`. It also ran the tests behind the results above.

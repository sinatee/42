*This project has been created as part of the 42 curriculum by sisupapi, kunascha.*

# push_swap

## Description

push_swap sorts a list of unique integers using two stacks, `a` and `b`, and a small set of operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). The program does not print the sorted numbers. It prints the **shortest list of operations** it can find that sorts stack `a`, one operation per line.

The goal of the project is to experience algorithmic complexity in a concrete way. The same input can need very different numbers of operations depending on the algorithm and on how sorted the input already is. The program therefore embeds four strategies and can choose one at runtime based on a measured disorder value.

## Instructions

### Compilation

```bash
make        # builds ./push_swap
make clean  # removes object files
make fclean # removes object files and the binary
make re     # fclean + all
```

### Execution

```bash
./push_swap [strategy] [--bench] <list of integers>
```

The first number is the top of stack `a`. Numbers can be given as separate arguments or as one quoted string.

| Flag | Effect |
|---|---|
| `--simple` | force the O(n²) strategy |
| `--medium` | force the O(n√n) strategy |
| `--complex` | force the O(n log n) strategy |
| `--adaptive` | choose a strategy from the disorder (default) |
| `--bench` | print the benchmark report on stderr |

### Usage examples

```bash
./push_swap 2 1 3 6 5 8
./push_swap --simple 5 4 3 2 1
ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker_linux $ARG
ARG="4 67 3 87 23"; ./push_swap --bench $ARG 2> bench.txt
```

Errors (not an integer, outside the `int` range, duplicates) print `Error` on stderr.

## Algorithms

### Disorder

Disorder tells how far the starting stack is from sorted. We look at every pair of numbers. If a bigger number comes before a smaller one, that pair is a mistake. Then:

```
disorder = mistakes / total pairs
```

It is 0 for a sorted stack and 1 for a reversed one. It is measured once, before any move. Counting all pairs takes n² comparisons, but this is only computing, not Push_swap operations, so it does not change the operation counts below.

### Ranks

The medium and complex strategies use ranks instead of the real values. The rank of a number is how many numbers in the stack are smaller than it. So ranks are always `0 .. n-1`, which removes the problem of negative numbers and big gaps, and makes chunks and bits easy to use.

### Simple strategy, O(n²): selection sort

We find the smallest number in `a` and push it to `b`. We repeat until `a` is empty. Then we push everything back from `b` to `a`. The smallest number was pushed first, so it is pushed back last and ends on top of `a`. The stack is sorted.

To save operations, we look at where the smallest number is. If it is in the top half of `a`, we use `ra` to bring it up. If it is in the bottom half, we use `rra`. So we always rotate the shorter way.

Cost: for each of the n numbers we rotate at most n/2 times, then push once. Pushing back costs n more operations. Total: O(n²).

### Medium strategy, O(n√n): chunk sort (butterfly)

The idea is to split the ranks into chunks of about √n numbers, move `a` into `b` chunk by chunk, and shape `b` so the biggest number is always near the top or the bottom. This makes the way back cheap.

**Phase 1: push to b.** The chunk size is the smallest `s` where `s * s >= n`. The variable `limit` starts at `s`. For the number on top of `a`:

1. If its rank is below `limit`, push it to `b` (`pb`). If its rank is in the lower half of the current chunk, rotate `b` (`rb`) so it goes to the bottom of `b`. Big numbers of the chunk stay on top.
2. If its rank is not below `limit`, it belongs to a later chunk, so we skip it with `ra`.
3. When `b` holds `limit` numbers, the chunk is done, and `limit` grows by `s`.

**Phase 2: push back to a.** The biggest rank left in `b` is always `size - 1`. We search for it from the top and from the bottom of `b` at the same time. If it is closer to the top we use `rb`, if closer to the bottom we use `rrb`. Then we push it to `a` (`pa`). Since we always push the biggest one, `a` ends up sorted.

Cost: phase 1 skips numbers with `ra`, and phase 2 needs about √n rotations per number because of the butterfly shape. So both phases cost about n × √n operations. Total: O(n√n).

Why √n: with chunks that are too small there are many chunks and many `ra` skips. With chunks that are too big, `b` is not well shaped and the way back needs many rotations. About √n balances the two.

### Complex strategy, O(n log n): radix sort (LSD, binary)

Radix sort looks at the numbers one bit at a time, from the lowest bit to the highest. It works on ranks, so we only need as many bits as the biggest rank `n - 1` has, which is about log₂(n).

For each bit, we go through all numbers in `a` once:

- if the bit is 1, `ra` (the number stays in `a`, goes to the bottom)
- if the bit is 0, `pb` (the number goes to `b`)

Then we push everything back from `b` to `a`. After one pass, `a` has all the 0 numbers first and then all the 1 numbers, and the numbers inside each group keep their old order. This is called a stable split.

Why it sorts: after the pass for bit k, the stack is sorted by its lowest k + 1 bits. The last pass uses the highest bit, so it decides the big order, and the earlier passes only decide ties. The decimal version is the same: sort by the ones digit, then by the tens digit, and cards with the same tens digit stay in ones-digit order.

Cost: one pass costs at most 2n operations, and there are about log₂(n) passes. Total: O(n log n).

### Adaptive strategy

The adaptive strategy measures the disorder first, then picks the method for that range:

| Disorder | Method | Class |
|---|---|---|
| below 0.2 | selection sort | O(n²) |
| from 0.2 up to 0.5 (not included) | chunk sort | O(n√n) |
| 0.5 or more | radix sort | O(n log n) |

## Resources

- [Video used to learn the idea of the algorithms](https://youtu.be/Y95a-8oNqps?si=9U6QRUDvugZ8cO1Y)

### Use of AI

We used AI to help us understand the sorting algorithms, especially chunk sort

We also used it to make a small visualizer
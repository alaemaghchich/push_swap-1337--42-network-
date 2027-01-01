*This project has been created as part of the 42 curriculum by amaghchi, mel-jana.*

## Description

`push_swap` is a 42 sorting project whose goal is to arrange a list of integers in ascending order on stack A while using two stacks (A and B) and a restricted set of operations. The program prints only the operations used to perform the sort.

The project accepts integers as separate arguments or as a single quoted argument, rejects duplicates and values outside the `int` range, and reports invalid input with `Error\n`.

This implementation also measures the initial disorder of the input and can automatically choose one of three sorting strategies:

- **Simple**: selection sort
- **Medium**: chunk sort
- **Complex**: binary radix sort

## Instructions

### Compilation

From the root of the repository:

```bash
make
```

This creates the `push_swap` executable.

### Execution

Use separate arguments:

```bash
./push_swap 2 1 3 6 5 8
```

Or one quoted argument:

```bash
./push_swap "2 1 3 6 5 8"
```

No operation is printed when the input is already sorted.

### Allowed strategy flags

The strategy can be selected explicitly:

```bash
./push_swap --adaptive 4 67 3 87 23
./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
```

- `--adaptive` selects a strategy according to the measured disorder.
- `--simple`, `--medium`, and `--complex` force their corresponding algorithms.
- Only one strategy flag may be used at a time.

To print benchmark statistics to standard error:

```bash
./push_swap --bench 2 1 3 6 5 8
```

The benchmark report includes the disorder percentage, selected strategy, theoretical complexity, total operation count, and operation breakdown.

### Cleanup

```bash
make clean
make fclean
make re
```

## Available Operations

- `sa`, `sb`, `ss`: swap the top one or two elements
- `pa`, `pb`: push the top element between stacks
- `ra`, `rb`, `rr`: rotate a stack upward
- `rra`, `rrb`, `rrr`: rotate a stack downward

## Disorder and Algorithm Selection

The disorder metric is calculated as the number of inverted pairs divided by the total number of pairs in stack A:

The result is between `0.0` (sorted) and `1.0` (usually reversed). The adaptive strategy uses it as follows:

- Disorder below `0.2`: selection sort
- Disorder from `0.2` to below `0.5`: chunk sort
- Disorder from `0.5` upward: radix sort

## Project Split

This project is shared between **amaghchi** and **mel-jana**.

### amaghchi

Main responsibility: program entry point, argument parsing, stack setup,
disorder calculation, benchmark reporting, and the adaptive, simple,
push, and rotate implementations.

Files:

- `push_swap.c`
- `push_swap.h`
- `parsing/parse_arguments.c`
- `stack/init.c`
- `stack/stacks_utils.c`
- `stack/free_stack.c`
- `libft_tools/split_arg.c`
- `libft_tools/strcmp.c`
- `operations/rotate.c`
- `operations/push.c`
- `algos/count_disorder.c`
- `algos/--adaptive.c`
- `algos/--simple.c`
- `algos/--bench.c`

Tasks:

- Implement the main program flow and sorting dispatch.
- Validate arguments, quoted input, duplicates, and integer limits.
- Implement stack initialization, node management, stack cleanup,
  push operations, and rotate operations.
- Implement string splitting and stack utility functions.
- Calculate disorder, implement adaptive strategy selection and selection
  sort, and print benchmark statistics.

### mel-jana

Main responsibility: integer conversion and duplicate checking, swap
and reverse-rotate operations, operation initialization, index assignment,
chunk and radix sorting, and build/documentation integration.

Files:

- `operations/operations_init.c`
- `operations/swap.c`
- `operations/rev_rotate.c`
- `parsing/check_duplicate.c`
- `libft_tools/ft_putstr.c`
- `libft_tools/myAtoi.c`
- `libft_tools/ft_putnb.c`
- `algos/check_algo.c`
- `algos/--medium.c`
- `algos/index.c`
- `algos/--complex.c`
- `Makefile`
- `README.md`

Tasks:

- Implement integer conversion, duplicate checking, and output utilities.
- Implement swap, reverse-rotate, and operation counter initialization.
- Implement index assignment and the chunk and radix sorting algorithms.
- Implement forced algorithm flags for medium and complex sorting.
- Update Makefile sources and project documentation.
- Test the medium and complex strategies.

## Algorithm Explanation and Justification

### Selection Sort: Simple Strategy

Selection sort assigns no chunking or positional optimization to the data. At each step, it finds the smallest value in stack A and chooses the shorter rotation direction, then pushes that value to stack B. When stack A is empty, it pushes the values back onto stack A. This is straightforward and is particularly suitable for small or nearly sorted inputs.

- Selection is `O(n)` per pass.
- A new minimum is selected for each remaining element.
- Overall complexity is `O(n²)`.

### Chunk Sort: Medium Strategy

The chunk strategy normalizes every value to a zero-based index, so the values can be grouped into chunks. The algorithm scans stack A and pushes values in the current chunk range to stack B, using rotations to leave the other values in place. It then repeatedly brings the largest remaining indexed value to the top of stack B and pushes it to stack A.

This uses more operations than a highly optimized approach for every input, but it is more scalable than repeatedly finding the minimum and is appropriate for moderately disordered inputs.

- The chunk size is based on the input size (about `n/5` for up to 100 values and `n/11` for larger inputs).
- The number of chunks depends on the input size and the chosen chunk size.
- The expected complexity is `O(n√n)`.

### Radix Sort: Complex Strategy

The complex strategy normalizes stack A values to indices before sorting. It then performs a least-significant-bit radix sort: for each bit, values with a `0` bit are pushed to stack B and values with a `1` bit are rotated in stack A. Stack B is then emptied back into stack A. Repeating for every required binary position partitions the values according to their index.

Because the values are normalized and unique, this produces the stable ranking needed for the radix passes. It scales better than both the selection and chunk strategies as input size grows.

- The number of passes is the number of bits needed to represent `n - 1`, or `O(log n)`.
- Each pass processes all `n` elements.
- Overall complexity is `O(n log n)`.

## Resources

- [Push_swap subject](https://cdn.intra.42.fr/pdf/pdf/13347/en.subject.pdf) - the official 42 project specification
- [Linux man page: qsort](https://man7.org/linux/man-pages/man3/qsort.3.html) - general reference for sorting algorithms
- [Selection Sort — GeeksforGeeks](https://www.geeksforgeeks.org/selection-sort/) - selection sort overview
- [Radix Sort — GeeksforGeeks](https://www.geeksforgeeks.org/radix-sort/) - radix sort overview
- [GNU Make manual](https://www.gnu.org/software/make/manual/) - compilation and Makefile reference
- [Man 2 and 3 C library documentation](https://man7.org/linux/man-pages/) - documentation for C functions and system calls

### Use of AI

AI assistance was used to draft and organize this README, inspect the repository structure, and verify that the documented flags, strategies, benchmark behavior, and complexity descriptions match the source files. AI was not used to replace the implementation work or to claim additional features beyond those present in the project.

*This project has been created as part of the 42 curriculum by yoriadi, roaarab.*

# Push_swap

## Description

Push_swap is an algorithmic project written in C as part of the 42 Common Core curriculum.

Its objective is to sort a sequence of distinct signed integers in ascending order using two stacks (`a` and `b`) and a restricted set of instructions, while minimizing the number of operations generated.

Initially, all numbers are stored in stack `a`, while stack `b` is empty. The program generates a sequence of instructions that transforms the initial configuration into a sorted stack `a`, leaving stack `b` empty.

This project implements three sorting strategies and an adaptive strategy that selects an algorithm according to the initial disorder of the input. It also includes a benchmark mode and a bonus checker.

## Instructions

### Requirements

- A C compiler (`cc`, GCC or Clang).
- GNU Make.
- A Unix-like environment.
- Libft and Get Next Line sources included in `libft/`.

### Compilation

```bash
make
make bonus
```

- `make` builds the mandatory `push_swap` program.
- `make bonus` builds the bonus checker.

Additional Makefile commands:

| Command | Description |
|---|---|
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and executables. |
| `make re` | Rebuilds the mandatory program. |

The project is compiled using `-Wall -Wextra -Werror`.

### Execution

The program accepts numbers as separate arguments or as a single quoted string.

```bash
./push_swap 4 2 5 1 3
./push_swap "4 2 5 1 3"
```

Both forms accept the same sequence of integers.

Already sorted input produces no sorting instructions.

Invalid input, duplicate numbers, values outside the signed integer range, or unknown flags produce `Error` on standard error.

## Available Strategies

The program provides four strategy modes:

| Flag | Strategy | Description |
|---|---|---|
| `--simple` | Selection Sort | Repeatedly extracts the smallest element. |
| `--medium` | Chunk-based Sort | Transfers elements using index ranges. |
| `--complex` | Binary Radix Sort | Sorts normalized indexes bit by bit. |
| `--adaptive` | Adaptive Strategy | Selects a sorting strategy according to input disorder. |

The default strategy is `--adaptive`.

Examples:

```bash
./push_swap --simple 4 2 5 1 3
./push_swap --medium 4 2 5 1 3
./push_swap --complex 4 2 5 1 3
./push_swap --adaptive 4 2 5 1 3
```

## Stack Operations

The program uses a restricted set of instructions to manipulate the two stacks.

| Instruction | Description |
|---|---|
| `sa` | Swaps the first two elements of stack `a`. |
| `sb` | Swaps the first two elements of stack `b`. |
| `ss` | Performs both swaps. |
| `pa` | Pushes the top element of `b` onto `a`. |
| `pb` | Pushes the top element of `a` onto `b`. |
| `ra` | Rotates stack `a` upwards. |
| `rb` | Rotates stack `b` upwards. |
| `rr` | Rotates both stacks upwards. |
| `rra` | Reverse rotates stack `a`. |
| `rrb` | Reverse rotates stack `b`. |
| `rrr` | Reverse rotates both stacks. |

## Technical Choices

### Data Structure

Both stacks are implemented using singly linked lists.

Each node contains:

- The original integer value.
- Its normalized index (rank).
- A pointer to the next node.

Stack operations manipulate node pointers to move elements between stacks or change their positions.

### Index Normalization

Before sorting, each element receives an index representing its rank in the sorted order.

For example:

```text
Values:   42  -10   90   30
Indexes:   2    0    3    1
```

The smallest value receives index `0`, while the largest receives index `n - 1`.

This normalization allows sorting algorithms to work with positive indexes instead of comparing arbitrary signed integer values.

### Disorder Measurement

The adaptive strategy uses disorder measurement to estimate how far the initial sequence is from being sorted.

An inversion is a pair of elements where an earlier element is greater than a later element.

The disorder percentage is calculated using:

```text
Disorder = (Number of inversions / Total possible pairs) * 100
```

Where:

```text
Total possible pairs = n * (n - 1) / 2
```

A sorted sequence has 0% disorder, while a reverse-sorted sequence has 100% disorder.

## Algorithms and Justification

### 1. Simple Strategy — Selection Sort

Implemented in `sorting/simple.c`.

The Simple strategy repeatedly searches for the smallest element in stack `a`.

Once the minimum element is found, the algorithm brings it to the top using a rotation or reverse rotation, then pushes it to stack `b`.

The extraction process continues until the remaining elements are sorted or only a small number of elements remain.

The extracted elements are then pushed back to stack `a`.

**Justification:**

Selection Sort is straightforward to implement using the two-stack constraints. It is useful for understanding the relationship between searching, rotating and transferring elements.

However, repeatedly searching for the minimum element makes it less efficient for large inputs.

### 2. Medium Strategy — Chunk-based Sort

Implemented in `sorting/medium.c` and `sorting/medium_utils.c`.

The Medium strategy uses normalized indexes and a chunk-based approach to transfer elements from stack `a` to stack `b`.

First, the algorithm assigns an index to every element using `ft_index_stack()`.

The initial chunk size is calculated using the integer square root of the stack size:

```text
chunk size = floor(sqrt(n))
```

The `ft_sqrt()` function calculates this value using integer arithmetic.

#### Transfer phase: Stack A to Stack B

The algorithm maintains three important variables:

- `limit`: the current upper boundary of the chunk.
- `chunk`: the initial chunk size.
- `j`: a counter tracking the number of elements transferred.

For each iteration:

- If the top element's index is smaller than `limit`, it is pushed to stack `b` using `pb`.
- Otherwise, stack `a` is reverse rotated using `rra` to examine another element.
- When the transfer counter reaches the current limit, the limit is increased by the chunk size.

This process continues until stack `a` becomes empty.

#### Retrieval phase: Stack B to Stack A

Once all elements have been transferred, the algorithm repeatedly searches for the largest index in stack `b`.

The `search_for_max_index()` function returns the maximum index and its position.

The algorithm then brings this element to the top using the appropriate rotation:

- `rb` when the element is closer to the top.
- `rrb` when reverse rotation is more efficient.

Finally, it executes `pa` to push the maximum element back to stack `a`.

By retrieving elements from the largest index to the smallest, the algorithm builds stack `a` in ascending order.

**Justification:**

Chunk-based sorting groups elements according to their normalized indexes instead of searching for one exact minimum element at every step.

The square-root-based chunk size provides a practical way to divide the transfer process into smaller ranges.

Searching for the maximum element during retrieval allows the algorithm to reconstruct stack `a` in ascending order.

### 3. Complex Strategy — Binary Radix Sort

Implemented in `sorting/complex.c`.

Binary Radix Sort operates on normalized indexes rather than original integer values.

It processes the binary representation of each index, starting with the least significant bit.

For each bit position:

- If the current bit is `0`, the element is pushed from stack `a` to stack `b` using `pb`.
- If the current bit is `1`, stack `a` is rotated using `ra`.
- Once all elements have been examined, elements from stack `b` are pushed back to stack `a` using `pa`.

The process repeats for each required bit until all indexes are sorted.

Example:

| Index | Binary |
|---:|---:|
| 0 | 000 |
| 1 | 001 |
| 2 | 010 |
| 3 | 011 |
| 4 | 100 |

**Justification:**

Radix Sort provides a predictable sorting process based on the binary representation of indexes.

Rank normalization makes it possible to handle negative and large integer values without directly processing their original signed representations.

Its iterative approach also avoids recursion and maps naturally to the allowed stack instructions.

### 4. Adaptive Strategy

Implemented in `sorting/adaptive.c`.

The Adaptive strategy evaluates the initial disorder of the input and selects an appropriate sorting algorithm.

It uses the available sorting strategies according to the disorder of the sequence.

The objective is to avoid applying the same algorithm to every input, since different sequences can have different levels of disorder.

**Justification:**

No single sorting strategy is necessarily the most efficient for every input.

The Adaptive approach combines Selection Sort, Chunk-based Sort and Binary Radix Sort to provide a flexible sorting method based on the initial sequence.

### 5. Tiny Sorting

Implemented in `sorting/sort_five.c`.

Small inputs are handled using specialized sorting routines.

- Two elements can be sorted using a single swap when necessary.
- Three elements are sorted using a small number of stack operations.
- Four or five elements are handled by temporarily transferring smaller elements to stack `b`, sorting the remaining elements, and pushing the extracted elements back.

**Justification:**

Small inputs do not require the overhead of general-purpose sorting algorithms. Dedicated routines allow them to be handled with a limited number of instructions.

## Complexity Summary

In Push_swap, the number of emitted instructions is different from the CPU time required to generate them.

For example, a rotation counts as one stack instruction but may require traversing a linked list.

| Component | Complexity |
|---------------------------------|
| Push and swap operations | O(1) |
| Rotate and reverse rotate | O(n) |
| Stack storage | O(n) |
| Disorder calculation | O(n²) |
| Rank assignment | O(n²) |

The actual sorting performance depends on the selected strategy, input sequence and number of generated operations.

## Benchmark Mode

The `--bench` flag enables benchmark statistics.

Example:

```bash
./push_swap --adaptive --bench 4 2 5 1 3
```

Benchmark information is written to standard error (file descriptor 2), while sorting instructions are written to standard output (file descriptor 1).

This separation allows the generated instructions and benchmark information to be redirected independently.

Example:

```bash
./push_swap --medium --bench 4 2 5 1 3 > operations.txt 2> benchmark.txt
```

## Bonus — Checker

The Bonus program implements a checker that validates the instructions applied to a given input.

The checker reads instructions from standard input using Get Next Line and applies each valid instruction to the two stacks.

At the end of execution:

- `OK`: stack `a` is sorted and stack `b` is empty.
- `KO`: the instructions are valid, but the final stacks are not correctly sorted.
- `Error`: the input or an instruction is invalid.

### Compilation

```bash
make bonus
```

### Usage

```bash
./push_swap 4 2 5 1 3 | ./checker 4 2 5 1 3
```

Expected output:

```text
OK
```

To test manually:

```bash
printf 'sa\n' | ./checker 2 1 3
```

The checker does not accept sorting strategy flags.

## Testing

### Count Generated Instructions

```bash
./push_swap --medium 4 2 5 1 3 | wc -l
```

### Test with Checker

```bash
ARG=$(shuf -i 1-100 -n 100 | xargs)
./push_swap --adaptive $ARG | ./checker $ARG
```

### Memory Management

Using Valgrind:

```bash
valgrind --leak-check=full --show-leak-kinds=all ./push_swap 4 2 5 1 3
```

Additional test cases include:

- Empty input.
- A single number.
- Already sorted input.
- Reverse-sorted input.
- Duplicate numbers.
- Negative numbers.
- Integer limits.
- Large random sequences.
- Invalid instructions for the checker.

## Project Structure

```text
.
├── bench/                  # Benchmark statistics
├── bonus/                  # Bonus checker
├── includes/               # Header files
├── libft/                  # Libft and Get Next Line
├── operations/             # Stack operation implementations
├── sorting/                # Sorting algorithms
│   ├── adaptive.c
│   ├── complex.c
│   ├── medium.c
│   ├── medium_utils.c
│   ├── simple.c
│   ├── sort_five.c
│   └── sort_utils.c
├── src/
│   ├── parsing/            # Argument parsing and validation
│   └── main.c              # Program entry point
├── stack/                  # Stack data structure and utilities
├── Makefile
└── README.md
```

## Resources

### References

- Thomas H. Cormen et al., *Introduction to Algorithms*.
- Donald E. Knuth, *The Art of Computer Programming, Volume 3: Sorting and Searching*.
- Selection Sort — sorting algorithm reference.
- Radix Sort — sorting algorithm reference.
- Big O Notation — algorithm complexity.
- VisuAlgo — interactive algorithm visualizations.
- GNU Make Manual — build automation.
- Linux `write(2)` Manual — file descriptor output.
- Valgrind Documentation — memory debugging.

### AI Usage

AI tools were used as learning and development assistance during the project.

They were used for:

- Understanding sorting algorithms and their behavior.
- Discussing algorithmic approaches and complexity.
- Improving project documentation.

The project members were responsible for implementing, testing and integrating the final code.

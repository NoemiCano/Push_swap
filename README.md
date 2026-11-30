*This activity has been created as part of the 42 curriculum by ncano, frfaria*

# Push_swap

## Description

Push_swap is a sorting algorithm project from the 42 curriculum. Its objective is to sort a sequence of unique integers using two stacks, A and B, and a restricted set of stack operations.

The program receives integers as arguments and outputs a sequence of operations that sorts stack A in ascending order, using the smallest possible number of operations.

This implementation provides three sorting strategies and an adaptive strategy that selects an algorithm according to the initial disorder of the input.

## Instructions

### Requirements

- A C compiler (`cc`).
- GNU Make.

### Compilation

Clone the repository and compile the project:

```bash
make
```

This generates the `push_swap` executable.

### Available Makefile rules

| Command | Description |
|---|---|
| `make` or `make all` | Compile the project. |
| `make clean` | Remove object files. |
| `make fclean` | Remove object files, libraries and executable. |
| `make re` | Clean and rebuild the project. |

### Usage

```bash
./push_swap [strategy] [numbers...]
```

Available strategy flags:

| Flag | Description |
|---|---|
| `--simple` | Force Turk Sort. |
| `--medium` | Force Dynamic Chunk Sort. |
| `--complex` | Force Binary LSD Radix Sort. |
| `--adaptive` | Select a strategy according to the disorder index. |
| `--bench` | Display benchmark information on standard error. |

When no strategy is specified, the adaptive strategy is used. Inputs containing five or fewer elements are handled by the simple strategy instead.

## Examples

### Basic usage

Run Push_swap with the default adaptive strategy:

```bash
./push_swap 4 2 5 1 3
```

Force a specific sorting strategy:

```bash
./push_swap --simple 4 2 5 1 3
./push_swap --medium 4 2 5 1 3
./push_swap --complex 4 2 5 1 3
./push_swap --adaptive 4 2 5 1 3
```

### Benchmark mode

Benchmark mode can be used alongside any strategy:

```bash
./push_swap --bench 5 4 3 2 1
```

Sorting instructions are written to standard output, while benchmark information is written to standard error. This allows both outputs to be redirected separately.

### Verify sorting with the checker

Pipe the generated instructions directly into the provided checker:

```bash
./push_swap 5 4 3 2 1 | ./checker_linux 5 4 3 2 1
```

The checker should display `OK` if the instructions correctly sort the input.

### Generate random inputs

Generate 100 unique random integers between 1 and 500 and save them to a file:

```bash
shuf -i 1-500 -n 100 > input.txt
```

Generate sorting instructions and save them to another file:

```bash
./push_swap $(cat input.txt) > instructions.txt
```

Verify the result:

```bash
./checker_linux $(cat input.txt) < instructions.txt
```

The checker should display `OK` if the sorting instructions are valid.

For a larger test with 500 integers:

```bash
shuf -i 1-1000 -n 500 > input.txt
./push_swap $(cat input.txt) > instructions.txt
./checker_linux $(cat input.txt) < instructions.txt
```

### Save benchmark results

Generate sorting instructions and benchmark information separately:

```bash
./push_swap --bench $(cat input.txt) > instructions.txt 2> benchmark.txt
```

Display the benchmark information:

```bash
cat benchmark.txt
```

Verify the sorting instructions:

```bash
./checker_linux $(cat input.txt) < instructions.txt
```

This keeps the input, sorting instructions and benchmark results in separate files.

## Algorithms

The project implements three internal sorting strategies. Each uses the restricted operations provided by Push_swap to manipulate the two stacks.

### 1. Simple — Turk Sort — O(n²)

Turk Sort uses a cost-based greedy approach to move elements between stacks.

For each candidate element, the algorithm calculates the rotations required to position it correctly in the destination stack. It considers both forward and reverse rotations and takes advantage of combined operations (`rr` and `rrr`) when both stacks need to rotate in the same direction.

The candidate with the lowest movement cost is selected and pushed to the other stack. Once the elements have been transferred, they are moved back to stack A in their correct positions.

This strategy is particularly effective for small inputs and sequences with relatively low disorder.

### 2. Medium — Dynamic Chunk Sort — O(n√n)

Dynamic Chunk Sort divides the indexed input into smaller groups, or chunks, instead of processing the entire stack without distinction.

The algorithm progressively moves elements belonging to the current chunk from stack A to stack B. Rotations are used to position elements and manage the order of the chunks.

After transferring the elements, the algorithm retrieves them from stack B in the appropriate order, rebuilding the sorted stack A.

The chunk-based approach reduces unnecessary rotations and provides a balance between simplicity and operation efficiency for medium-disorder inputs.

### 3. Complex — Binary LSD Radix Sort — O(n log n)

Binary LSD Radix Sort works with the normalized indices assigned to the input values.

It processes the binary representation of these indices, starting with the least significant bit.

For each bit position:
- If the current element has a bit value of `0`, it is pushed from A to B.
- If the bit value is `1`, it is rotated within A.
- Once all elements have been processed for that bit, the elements in B are pushed back to A.

This process repeats for each significant bit until all indices are correctly ordered.

Radix Sort provides predictable operation growth and is suitable for large inputs with high disorder.

### 4. Adaptive Strategy

The adaptive strategy calculates a disorder index for the initial stack and selects one of the three internal algorithms according to the result.

The disorder index is based on the number of inversions in the input relative to the total number of possible pairs.

The implemented thresholds are:

| Disorder index | Selected strategy |
|---|---|
| Below 0.2 | Simple — Turk Sort |
| From 0.2 to below 0.5 | Medium — Dynamic Chunk Sort |
| 0.5 or above | Complex — Binary LSD Radix Sort |

This approach allows the program to select a sorting strategy based on the characteristics of the input rather than using the same algorithm for every case.

When no strategy flag is explicitly provided, inputs containing five or fewer elements are routed directly to Turk Sort. Larger inputs use the adaptive strategy. Explicit strategy flags override this default behavior.

## Resources

The following resources were used for reference and development:

- **42 Push_swap subject:** Project requirements, available operations and evaluation criteria.
- **GNU Make documentation:** https://www.gnu.org/software/make/manual/
- **C reference — cppreference:** https://en.cppreference.com/w/c
- **Valgrind documentation:** https://valgrind.org/docs/manual/manual.html
- **Radix Sort reference:** https://en.wikipedia.org/wiki/Radix_sort

### AI usage

AI tools, including ChatGPT, were used as development and learning assistance throughout the project.

Their use included:

- Understanding sorting algorithms, their complexity and their suitability for the different disorder regimes.
- Preparing testing and benchmarking scripts to evaluate sorting correctness and operation counts across different input sizes.
- Reviewing project structure, Makefile behavior and documentation requirements.

AI-generated suggestions and explanations were treated as assistance rather than authoritative solutions. The project members reviewed, adapted and tested the resulting implementations and remain responsible for understanding and defending the complete codebase.

## Contributions

### ncano

- Development and optimization of Dynamic Chunk Sort and its supporting utility functions.
- Implementation of most of the main program, parsing of input, strategy detection, and more.

### frfaria

- Development of Turk Sort and Binary LSD Radix Sort.
- Implementation of the Push_swap operations and linked list functions.
- Testing, benchmarking and debugging of the project.

### Joint work

Both contributors collaborated on the overall project architecture, integration, testing, debugging and validation of the different sorting strategies.

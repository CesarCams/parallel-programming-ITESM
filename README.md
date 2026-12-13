# Parallel programming in C

**Tecnológico de Monterrey (ITESM) · Exchange coursework**

These exercises explore how to divide computation between threads. Start with the matrix examples to see how the same operation can be expressed with serial loops and OpenMP.

| Exercise | What to look for |
| --- | --- |
| [Sequential matrix multiplication](matrix_basic.c) | Nested loops compute each output element from a row and a column. |
| [OpenMP matrix multiplication](matrix.c) | The outer loop distributes work across threads with private loop indices and shared matrices. |
| [Factory exercise](factory.c) | POSIX threads run measurement tasks and the main thread waits for them to finish. |

## Compare the two versions

With GCC and OpenMP installed, run the following from the repository root.

```sh
gcc -std=c11 -O2 -Wall -Wextra matrix_basic.c -o serial
gcc -std=c11 -O2 -Wall -Wextra -fopenmp matrix.c -o parallel
./serial
OMP_NUM_THREADS=2 ./parallel
```

Both programs multiply a 2 × 3 matrix by a 3 × 2 matrix and should print the same output.

```text
58 64
139 154
```

Each thread writes separate rows. The example is small enough to check by hand. Thread management can cost more than the arithmetic at this size.

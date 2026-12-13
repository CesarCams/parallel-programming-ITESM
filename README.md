# Parallel programming in C

**Tecnológico de Monterrey (ITESM) · Exchange coursework**

These exercises explore how to divide computation between threads. Start with the matrix examples to see how the same operation can be expressed with serial loops and OpenMP.

| Exercise | What to look for |
| --- | --- |
| [Sequential matrix multiplication](matrix_basic.c) | Nested loops compute each output element from a row and a column. |
| [OpenMP matrix multiplication](matrix.c) | The outer loop distributes work across threads with private loop indices and shared matrices. |
| [Factory exercise](factory.c) | POSIX threads run measurement tasks and the main thread waits for them to finish. |

These are archived coursework examples. The OpenMP example requires an OpenMP-enabled compiler and runtime.

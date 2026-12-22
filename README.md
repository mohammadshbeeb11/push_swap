*This project has been created as part of the 42 curriculum by <mshbib>, <jel-fahe>.*

# push_swap

## Description

`push_swap` sorts a stack of integers using two stacks (`a` and `b`) and a
limited set of operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`,
`rra`, `rrb`, `rrr`), aiming to do so in as few moves as possible. The goal
is to understand sorting algorithms and how to adapt them to constrained
data structures and operation sets.

The program dispatches to a different strategy depending on input size:
selection sort for small sets, a chunk-based O(n√n) sort for medium sets,
and radix sort for large sets, in order to keep the number of operations
low across all input sizes.

## Instructions

Build:

```
make
```

Run:

```
./push_swap 2 1 3 6 5 8
```

Clean object files / rebuild:

```
make clean
make fclean
make re
```

## Resources

- 42 subject PDF (push_swap)
- [Push_swap visualizer](https://github.com/o-reo/push_swap_visualizer) — used to visually verify sorting correctness
- General research on sorting algorithms and their operation-count complexity (selection sort, radix sort)

AI (Claude) was used to help draft this README file and to discuss/debug
the chunk-based medium sort approach; all sorting algorithm code was
written by the project members.

## Technical choices

- **Selection sort** for small stacks: simplest approach, operation count
  is acceptable at this size.
- **Chunk-based medium sort** for mid-size stacks: splits the stack into
  chunks to bring the operation count closer to O(n√n).
- **Radix sort (LSD)** for large stacks: sorts by binary index, giving a
  predictable and low operation count at scale.

## Algorithms: explanation and justification

The program picks one of three algorithms depending on the number of
elements, because no single algorithm is optimal across all sizes given
the constrained operation set.

- **Selection sort (small stacks)**: repeatedly finds the minimum
  remaining value and rotates/pushes it into place. It is simple and has
  very low overhead, and for a small number of elements its operation
  count stays low even though its complexity is O(n²), making it more
  efficient in practice than the setup cost of a more complex algorithm.

- **Chunk-based sort (medium stacks)**: splits the stack into chunks of
  roughly √n elements. Each chunk is processed and pushed into stack `b`
  in a way that keeps it close to sorted order, then merged back into
  stack `a`. Dividing the problem into chunks of size √n is what keeps
  the overall operation count near O(n√n), which is substantially better
  than selection sort once the stack grows beyond a small size, without
  the implementation and constant-factor overhead of radix sort.

- **Radix sort / LSD (large stacks)**: assigns each value a binary index
  and sorts it bit by bit, from least significant to most significant,
  using only rotations and pushes between the two stacks. Its operation
  count grows as O(n log n) (n pushes/rotations per bit, over log₂(n)
  bits), which scales better than the chunk-based approach once n is
  large, at the cost of needing index assignment and more bookkeeping
  up front.

The three thresholds were chosen empirically by benchmarking operation
counts on randomly generated inputs of increasing size and switching
strategy at the point where the next algorithm produced fewer operations.

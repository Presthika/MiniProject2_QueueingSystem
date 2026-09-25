# Circular Queue in C++

A circular array-based queue with a menu-driven test program, built for EECE 2140: Computing Fundamentals for Engineers at Northeastern University.

## Features

- `enqueue(item)`: add an element to the rear
- `dequeue()`: remove and return the front element
- `front()` / `peek()`: view the front element without removing it
- `isEmpty()`, `isFull()`, `size()`: check queue state
- `clear()`, `print()`: reset or display the queue

## Design

- **Circular array** with a fixed capacity of 10, so the front and rear indices wrap around instead of shifting elements
- **First in, first out** ordering
- **Exceptions** for invalid operations like dequeuing from an empty queue or enqueuing into a full one
- Split into a header (`header/Queue.h`), implementation (`src/Queue.cpp`), and driver (`src/main.cpp`)

## How to run

```bash
clang++ -I header src/Queue.cpp src/main.cpp -o queue_program
./queue_program
```

Choose option 9 in the menu to run the built-in tests.

## Testing

`tests/TESTING.md` covers four cases, all passing:
1. Filling the queue to capacity, with overflow errors caught
2. Emptying the queue, with underflow errors caught
3. Circular wrap-around
4. Mixed enqueue and dequeue sequences

## Author

Presthika Vijaykumar

# Mini Project 2 - Queue Data 

## Author 
Presthika Vijaykumar - EECE2140 Computing Fundamentals 

## Project Overview 
This project is a program in C++ with circular array-based Queue data structure with separation into header, implementation, and driver files. 

## File Structure 

```
MiniProject2_QueueingSystem
- header/ ---> Queue.h
- src/ ---> Queue.cpp and main.cpp
- tests/ ---> TESTING.md
- README.md 
```
## Features 
This Queue can:
- enqueue(item): add element to rear of queue 
- dequeue(item): remove and return the front element
- peek() and front(): view front element without removal 
- isEmpty(): check if the queue is empty 
- isFull(): check if queue is full
- size(): number of elements 
- clear(): remove all elements 
- print(): display all elements 

## Design 
- Implementation: the circular array based queue 
- Capacity: Maximum at 10, CAP = 10
- Error Handling: throws expceptions for operations that are invalid 
- First In First Out ordering 

## The Program 

### Compile 
```bash 
clang++ -I header src/Queue.cpp src/main.cpp -o queue_program
```

### Run
```bash 
./queue_program
```

## Example
```
Enter Choice: 1
Enter Value for Enqueue: 42

Enter Choice: 8
Queue Contents (front to rear): 42
```

## Testing 
The Testing.md or `tests/TESTING.md` includes the tests for:
1. Filling the queue to capacity 
2. Emptying the queue completly 
3. Cicular wrap-around behavior 
4. Mixed operation sequeneces 

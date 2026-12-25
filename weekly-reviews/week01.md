# Week 1 Review (2026/12/16 – 12/22)

## Daily Log

### Day 1 (12/17)
- Learned: memory model, pass by value, reference, pointer basics, nullptr
- Wrote: day1_memory.cpp, day1_swap.cpp (reference & pointer versions)
- Most confusing: `*` means different things in a declaration vs. an expression
- Mistake I learned from: swapping pointer copies does not swap the values

## Weekly Summary (fill in on 12/22)
- Completed:
- Actual hours:
- Mastered (Level 3):
- Not yet mastered:
- Code / projects:
- Portfolio progress:
- Grad school prep:
- Biggest problem:
- Next week (max 3 goals):

### Day 2 (12/18–12/19)
- Learned: pointer & array, stack vs heap, new/delete, dangling pointer, memory leak, double free, Big O basics
- Wrote: day2_warmup, day2_array_pointer, day2_experiment, day2_dangling, day2_heap, day2_q2_fix
- Most confusing: dangling pointer vs memory leak (opposite problems)
- Mistake I learned from: in swapPtr I wrote *b = *a instead of *b = temp; traced variables to find it

### Day 3 (12/19)
- Learned: vector internals (size/capacity/reallocation), amortized O(1), pointer invalidation, const reference parameters, scope & shadowing
- Wrote: day3_wordcount, day3_vector, day3_const, day3_scope
- Most confusing: telling dangling / leak / use-after-free / mismatched delete apart
- Mistake I learned from: thought a const violation was a runtime bug; it is a compile-time error

### Day 4 (12/20)
- Learned: problem-solving process, Two Sum (brute force O(n^2) -> map O(n log n)), space complexity, set
- Solved: LeetCode 1 Two Sum, AtCoder ABC085 B Kagami Mochi (AC)
- Most confusing: how to read a value from a map; space complexity
- Mistake I learned from: misread the AtCoder problem; the samples passed only because they were already sorted

### Day 5 (12/21)
- Learned: memory error retest, aliasing, off-by-one, const with pointers (const int* / int* const), digit-sum complexity
- Solved: AtCoder ABC083 B Some Sums (AC)
- Most confusing: aliasing (setting one pointer to nullptr does not fix the other)
- Mistake I learned from: missed the double free in (a) and the use-after-free through the other pointer in (e)

## Weekly Summary (12/25, after Checkpoint)
- Completed: memory model, pointers/references/const, stack vs heap, new/delete, memory errors, vector internals, amortized analysis, Big O basics; dynamic array from scratch
- Actual hours: ~12-14 (target 20-25)
- Mastered (Level 3): pointer/reference tracing, parameter passing, scope, memory error detection, map/string/sstream, Two Sum, basic Big O
- Not yet mastered: loops with varying inner counts (L1), space complexity (L1), larger from-scratch programs (L2)
- Code / projects: LeetCode Two Sum; AtCoder Kagami Mochi, Some Sums, Coins (AC); checkpoint_dynarray
- Portfolio progress: not started (planned for Week 2)
- Grad school prep: not started (GPA and IELTS check carried over)
- Biggest problem: not enough hours; worry about falling behind
- Next week (max 3 goals):
  1. Singly linked list from scratch with tests
  2. Time + space complexity with reasons for every exercise
  3. Decide visualizer architecture; confirm GPA and IELTS validity

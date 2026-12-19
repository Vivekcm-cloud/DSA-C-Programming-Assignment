# Generate Unique Binary Search Trees

**Topic:** Binary Search Tree

## Files
- `question.txt` — problem statement summary and input format.
- `input.txt` — sample input for the standalone program.
- `program.c` — complete C source code.
- `output.txt` — output produced by running the sample input.
- `submission.txt` — submission checklist.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra program.c -o solution
./solution < input.txt
```

## Input format
Input: n. Output: count of generated unique BSTs (the assignment asks to return all trees; this standalone C version counts and prints each tree in preorder with # for NULL).

**Note:** Tree inputs use level-order values with `-1` representing a missing node. This package uses a simple console input format so each solution can be compiled and tested locally; it is not the exact LeetCode function-signature format.

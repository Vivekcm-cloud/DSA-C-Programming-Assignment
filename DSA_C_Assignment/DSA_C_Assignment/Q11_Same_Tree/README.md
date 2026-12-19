# Same Tree

**Topic:** Binary Tree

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
Input: n1 and level-order values for tree 1, then n2 and values for tree 2; use -1 for NULL. Output: true or false.

**Note:** Tree inputs use level-order values with `-1` representing a missing node. This package uses a simple console input format so each solution can be compiled and tested locally; it is not the exact LeetCode function-signature format.

# Data Structures and Algorithms — C Assignment

This repository contains 15 standalone C solutions based on the uploaded 16-page assignment PDF.

## Folder contents
Each question folder includes:
- `question.txt`
- `input.txt`
- `program.c`
- `output.txt`
- `submission.txt`
- `README.md`

## Important numbering note
The source PDF skips Question 5 (it moves from 4 to 6), repeats the number 8 for two different binary-tree/BST problems, and then continues through 15. The folders are numbered Q01–Q15 for convenient ordering. The question summaries preserve the source PDF's numbering notes.

## Requirements
- GCC compiler
- C11 support

## Run any question
Open that question's folder and run:
```bash
gcc -std=c11 -Wall -Wextra program.c -o solution
./solution < input.txt
```

For example:
```bash
cd Q01_Valid_Parentheses
gcc -std=c11 -Wall -Wextra program.c -o solution
./solution < input.txt
```

## Input conventions
- Linked-list programs read node counts followed by values.
- Binary-tree programs read level-order values; `-1` means NULL.
- Array programs read the array size and values, followed by `k` or `limit` where required.
- Question 9 prints each generated BST in preorder notation, using `#` for a NULL child.

## Verify outputs
`output.txt` contains the output generated from the matching `input.txt` using the included C program.

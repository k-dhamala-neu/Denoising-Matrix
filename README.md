## Image Denoising Program
- Program denoises grayscale images represented by 2D matrices and uses a mean filter to denoise.

## How to Build and Run

To compile:
```bash
g++ -std=c++17 -Wall -o matrix main.cpp
```

To run:
```bash
./matrix
```

## Matrix Text File Creation

To create a valid .txt file that the program can operate on, follow these steps:
1. First line of the .txt file should be: [rows] " " [cols] 
 - Ex. 3 3 (Creates a 3x3 Matrix)

2. Elements in the matrix should be entered in the specified number of rows and columns, with spaces in-between elements
 - Ex. (For 3x3 Matrix)
 - 1 2 3
 - 4 5 6
 - 7 8 9

** NOTE - Data outside this formatting will not run/be read by the program **

## Design Notes

- Mean filtered Implemented; averages the elements surrounding the given element and changes the value to its mean.
- Ignore Border policy Implemented; border elements in the matrix will not be changed in the mean matrix.

## Explanation of Program Structure

1. Paste in the created matrix .txt filepath when asked for input file
2. Enter a desired full filepath for a .txt output file (File will be automatically created after running program)
3. Detail the number of iterations the program will run
4. Program will run Matrix mean denoising for x number of times (x is the number of iterations)
5. Output file is created as the specified filepath output previously given

- The Matrix given will be filtered through the clamped values (any num < 0 rewrites to 0, any num > 255 rewrites to 255).
- The denoised matrix follows the design note policies listed.

## Copilot Usage

- Once given understanding of the problem (even through comments), copilot executed matrix element checking/rewriting code instantly
- I personally implemented all the cout/cin of user inputs and the loop for the number of iterations; I verified the looping array logic for matrix creation created by copilot
- Copilot had errors when creating the initial matrix boundaries with it assuming the matrix would be a 3x3 grid rather than based on the imported file so I had to rewrite the matrix initialization to be based on the rows and cols variables


## Terminal Output
![Output](screenshots/Terminal.png)



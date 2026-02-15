## How to Run Tests

1. Build as specified in `README.md`
2. Create .txt file with matrix information in format of specified in `README.md`
3. Run as specified in `README.md`
4. Copy full file path of the .txt file created
5. Paste full file path when specified in program
6. Create a new full file path when specified for output filepath in program
7. Enter number of iterations desired in program
8. View output file created and compare to input file


## Test Cases
** All Test Cases are 1 iteration for simplicity **

1. [Small Matrix](small_matrix.txt)

[Mean of Small Matrix](small_matrix_mean.txt)

- Expected outcomes are central element (5) to change into 12
- Borders Ignored
- Manual Calculation: 1 + 2 + 3 + 4 + 5 + 6 + 7 + 8 + 72 = 108 / 9 = 12

2. [Matrix with Impulse Noise](salt_pepper_matrix.txt)

[Mean of Matrix with Impluse Noise](salt_pepper_matrix_mean.txt)

- Expected outcomes are for non-border values to change to average values closer to middle range of [0-255]
- Values filtered and clamped succesffully

3. [Border Matrix](border_matrix.txt)

[Mean of Border Matrix](border_matrix_mean.txt)

- Expected outcomes are for border elements to remain unchanged and central items to be mean averaged
- Fixed Border elements and changed central elements successful
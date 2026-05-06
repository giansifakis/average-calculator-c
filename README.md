# Two-Digit Number Average Calculator in C

A simple C program that asks the user to enter a two-digit number between **11 and 99**, reverses its digits, and then calculates an average based on whether the reversed number is even or odd.

## Description

The program first asks the user to enter a valid number in the range **11-99**.

If the user enters an invalid number, the program asks again until the input is correct.

After receiving a valid number, the program:

1. Reverses the digits of the number.
2. Checks if the reversed number is even or odd.
3. If the reversed number is even, it calculates the average of all odd numbers from `1` to the reversed number.
4. If the reversed number is odd, it calculates the average of all even numbers from `1` to the reversed number.
5. Prints the result with two decimal places.

## Example

If the user enters:

```text
25
```

The program reverses it:

```text
52
```

Since `52` is even, the program calculates the average of all odd numbers from `1` to `52`.

Output:

```text
O m.o twn perittwn arithmwn einai: 26.00
```

## Another Example

If the user enters:

```text
34
```

The program reverses it:

```text
43
```

Since `43` is odd, the program calculates the average of all even numbers from `1` to `43`.

Output:

```text
O m.o twn zigwn arithmwn einai: 22.00
```

## Features

- Accepts only numbers from `11` to `99`
- Repeats input until the user enters a valid number
- Reverses a two-digit number
- Checks if the reversed number is even or odd
- Calculates the average of odd or even numbers
- Displays the result with two decimal places

## Requirements

To compile and run this program, you need:

- A C compiler, such as `gcc`
- A terminal or command prompt

## Compilation

Use the following command:

```bash
gcc main.c -o program
```

Replace `main.c` with the actual name of your C file if it is different.

## Running the Program

On Linux or macOS:

```bash
./program
```

On Windows:

```bash
program.exe
```

## Sample Run

```text
Pliktrologise arithmo sto euros 11-99: 25
O m.o twn perittwn arithmwn einai: 26.00
```

## File Structure

```text
.
├── main.c
└── README.md
```

## Notes

The program messages are written in Greeklish.

Example:

```text
Pliktrologise arithmo sto euros 11-99
```

means:

```text
Type a number in the range 11-99
```

## Author

**Giannis Sifakis**  
[LinkedIn Profile](https://www.linkedin.com/in/giannis-sifakis-03b30b240/)
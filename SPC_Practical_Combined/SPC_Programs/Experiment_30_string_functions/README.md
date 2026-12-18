# Experiment 30: String Functions

## Aim

Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.

## Concept Used

strlen, strcat, strcpy, strcmp and string reversal (portable replacement for non-standard strrev).

## Source Code

[string_functions.c](string_functions.c)

## Compile and Run

```bash
gcc -std=c11 string_functions.c -o program.exe
./program.exe
```

## Sample Input

```text
1
2
3
4
5
0
```

## Sample Output

```text
1.Length 2.Concat 3.Copy 4.Compare 5.Reverse 0.Exit
5
HelloWorld
World
0
dlroW
```

## Notes

Enter menu choices one at a time. Choice 0 exits. Reversal is implemented manually because strrev is not standard C; strcmp returns zero for equal strings and a positive or negative value otherwise.

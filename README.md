# Structured Programming Concepts (26CSE0105) – C Lab Programs
Chitkara University | B.E. CSE | Session June 2026 – Dec 2026

| Lab | File | Topic | CO |
|---|---|---|---|
| 1-2 | lab01-02_setup_hello_world.c | Setup, Hello World, compilation flow | CO1 |
| 3-4 | lab03-04_hello_c.c | Hello, C! with comments | CO1 |
| 5-6 | lab05-06_macros_preprocessor.c | Macros, #define, comments | CO1 |
| 7-8 | lab07-08_student_input_output.c | Formatted input/output | CO1 |
| 9-10 | lab09-10_variables_constants.c | Variables, constants, scope | CO2 |
| 11-12 | lab11-12_datatypes_modifiers_sizeof.c | Data types, modifiers, sizeof | CO2 |
| 13-14 | lab13-14_operators.c | All operators | CO2 |
| 15-16 | lab15-16_ternary_typecasting.c | Ternary, type casting | CO2 |
| 17-18 | lab17-18_equations.c | Equations (needs `-lm`) | CO2 |
| 19-20 | lab19-20_grades_if_switch.c | Grades: if-else + switch | CO3 |
| 21-22 | lab21-22_sum_n_natural_while.c | Sum of n numbers (while) | CO3 |
| 23-24 | lab23-24_armstrong.c | Armstrong number | CO3 |
| 25-26 | lab25-26_count_digits_reverse.c | Digits count & reverse | CO3 |
| 27-28 | lab27-28_fibonacci.c | Fibonacci series | CO3 |
| 29-30 | lab29-30_switch_vowel_sign.c | Switch programs | CO3 |
| 31-32 | lab31-32_patterns_stars.c | Star patterns | CO3 |
| 33-34 | lab33-34_pattern_numbers.c | Number pattern | CO3 |
| 35-36 | lab35-36_fibonacci_even_sum_loops.c | break/continue/goto | CO3 |
| 37-38 | lab37-38_prime_between_intervals.c | Primes using function | CO4 |
| 39-40 | lab39-40_user_defined_functions.c | Factorial, prime, swap | CO4 |
| 41-42 | lab41-42_storage_classes.c | auto/static/register/extern | CO4 |
| 43-44 | lab43-44_array_marks_matrix_add.c | Array stats, matrix addition | CO5 |
| 45-46 | lab45-46_find_duplicates.c | Duplicates in array | CO5 |
| 47-48 | lab47-48_matrix_multiplication.c | Matrix multiplication | CO5 |
| 49-50 | lab49-50_matrix_transpose.c | Transpose | CO5 |
| 51-52 | lab51-52_student_structure.c | Array of structures | CO6 |
| 53-54 | lab53-54_distance_inch_feet.c | Add distances | CO6 |
| 55-56 | lab55-56_complex_numbers.c | Complex numbers | CO6 |
| 57-58 | lab57-58_employee_nested_structure.c | Nested structures | CO6 |
| 59-60 | lab59-60_string_menu.c | String functions menu | CO6 |

## Compile & run
```bash
gcc lab13-14_operators.c -o out        # Windows run: out.exe   | Linux/Mac run: ./out
gcc lab17-18_equations.c -o out -lm    # programs using math.h need -lm
```
Notes: `strrev()` is not standard C, so Lab 59-60 uses a custom reverse function. Lab 17-18 equation (iii) is implemented as T = 2a + √b + 9c, as written in the handout.

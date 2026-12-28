Line-Length Scanner

Description

A C program that reads a text file, calculates the length of each line, and identifies the longest and shortest lines along with their line numbers and character counts.

The results are stored in a separate summary file.

Features

* Opens a text file using fopen().
* Reads lines using fgets().
* Removes newline characters while calculating length.
* Finds the longest and shortest lines.
* Tracks line numbers and character counts.
* Writes the results into summary.txt.

Technologies Used

* C Programming Language
* File Handling
* String Handling

Input File

input.txt

Output File

summary.txt

How to Run

1. Compile the program:

gcc main.c -o scanner

2. Create an input.txt file and enter some text.
3. Run the program:

./scanner

4. Open summary.txt to view the results.

Concepts Used

* File pointers
* fopen()
* fgets()
* strlen()
* fprintf()
* fclose()
* Loops and conditional statements

Author

Your Name

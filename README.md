# 🔍 Lexical Analyzer 

This project implements a Lexical Analyzer in C, designed to read a source code file and break it into meaningful lexical tokens such as identifiers, keywords, operators, constants, and special characters.
 
---

## 📌 Features

✔ Reads input program from a file or standard input\
✔ Identifies and classifies:\
Keywords\
Identifiers\
Numerical constants\
Operators

**Special symbols**\
✔ Handles whitespaces and comments\
✔ Displays each lexeme with its corresponding token type\
✔ Modular code implementation using .c and .h files\

---

## 📁 Project Structure

├── main.c\
├── lexical.c\
├── lexical.h\
├── input_file.c       (sample input program)\
└── Makefile

---

## 🛠 How to Compile

Using the provided Makefile:
```bash
make
```
To run the lexical analyzer:
```bash
./lexical.out input_file.c
```
To clean build files:
```bash
make clean
```
---

## 🧪 Sample Output

```bash
Keyword         :       int
Identifier      :       main
Symbols         :       (
Symbols         :       )
Symbols         :       {
Keyword         :       char
Identifier      :       ch
Operator        :       =
```
---

## 📘 Concepts Implemented

| Concept | Description|
|------------|-------------|
| File Handling | Reads program from file|
| Strings & Character Processing | Explores each lexeme|
|Token Classification | Maps lexemes to token types|
| Modular Programming | Header / Source file structure|
| Compiler Design Basics | First phase – Lexical Analysis|

---

## 👨‍💻 Author

**Nikhil Malashetti**
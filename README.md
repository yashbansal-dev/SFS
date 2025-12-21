# SFS – Secure File Sharing System

SFS is a simple secure file sharing system built in C.  
The main idea behind this project is to understand how file security works at a low level and how data can be protected while being stored or shared.

This project focuses on core logic and system-level concepts rather than UI or web frameworks.

---

## What this project is about

- Allows secure handling of files
- Uses encryption to protect file data
- Prevents unauthorized access to shared files
- Demonstrates how security can be implemented at the system level

---

## How it works (simple explanation)

- A file is taken as input from the user
- The file content is encrypted before storing or sharing
- Only authorized users can decrypt and access the file
- Encryption and decryption are handled using custom logic in C
- File operations are performed using system-level functions

---

## Technologies and concepts used

- Language: **C**
- Concepts:
  - File handling
  - Encryption and decryption
  - Memory management
  - System-level programming
  - DSA fundamentals

---

## Project structure

SFS/
│── src/ // Source files
│── include/ // Header files
│── main.c // Program entry point
│── README.md


---

## How to run the project

```bash
gcc main.c -o sfs
./sfs

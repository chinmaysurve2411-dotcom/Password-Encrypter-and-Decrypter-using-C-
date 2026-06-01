# Password-Encrypter-and-Decrypter-using-C-
Password Encrypter and Decrypter using C++


# 🔐 Password Encryption Tool in C++

A simple **Password Encryption & Decryption Tool** built using **C++**.

This project encrypts passwords using a Caesar Cipher–style algorithm by shifting:

* uppercase letters (`A-Z`)
* lowercase letters (`a-z`)
* digits (`0-9`)

The encrypted password can also be decrypted back to the original using the same key.

---

## Features

* Encrypt user-entered passwords
* Decrypt encrypted passwords
* Supports:

  * uppercase letters
  * lowercase letters
  * numbers
  * special characters (`@`, `#`, `!`, etc.)
* User chooses encryption key manually
* Preserves original password after decryption

---

## Example

### Input

```text
Password: Hello123
Key: 3
```

### Output

```text
Encrypted Password: Khoor456
Decrypted Password: Hello123
```

---

## DSA & Programming Concepts Used

### 1. Strings

Used to store and process passwords.

```cpp
string password;
```

---

### 2. String Traversal

Looping through each character:

```cpp
for (char ch : password)
```

Used to encrypt every character one by one.

---

### 3. Character Arithmetic

Used to shift characters forward/backward.

Example:

```cpp
ch - 'A'
```

and

```cpp
'A' + shiftedValue
```

---

### 4. Modulo Arithmetic

Used for circular shifting.

Example:

```cpp
(ch - 'A' + key) % 26
```

This makes:

```text
Z → A
9 → 0
```

wrap correctly.

---

### 5. Functions

Project is divided into reusable functions:

* `encryption()`
* `decryption()`

This improves readability and code organization.

---

### 6. Conditional Statements

Used to detect character type:

```cpp
if / else if / else
```

Checks whether character is:

* uppercase
* lowercase
* digit
* special character

---

## Why I Built This

I built this project to practice:

* C++ programming
* string manipulation
* algorithm design
* encryption logic
* modular programming using functions

## Author

Built by** Chinmay**

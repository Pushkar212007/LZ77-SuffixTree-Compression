# LZ77 Compression Using Suffix Trees

A C++ implementation of the **LZ77 (Ziv-Lempel 1977)** lossless compression algorithm using a **simplified suffix tree (suffix trie)** to efficiently search for the longest previous substring match.

This project was developed as part of a **Data Compression** course to demonstrate the relationship between **LZ77 compression** and **suffix trees**.

## 📖 Overview

LZ77 is one of the most influential lossless compression algorithms and forms the basis of many modern compression formats such as **ZIP**, **PNG**, and **GIF**.

Instead of storing repeated substrings multiple times, LZ77 replaces them with a token of the form:

(offset, length, next character)

To efficiently find repeated substrings, this project uses a **simplified suffix tree**, allowing faster longest-match searching than a naïve linear scan.

## ✨ Features

- LZ77 compression implementation
- Simplified suffix tree for substring searching
- Longest previous match detection
- File-based input and output
- Modular C++ implementation
- Object-oriented design

## 📁 Project Structure

```text
LZ77-SuffixTree-Compression/
│
├── src/
│   ├── main.cpp
│   ├── lz77.cpp
│   ├── lz77.h
│   ├── suffix_tree.cpp
│   └── suffix_tree.h
│
├── input/
│   └── sample.txt
│
├── output/
│   └── compressed.txt
│
├── README.md
├── LICENSE
└── .gitignore
```

## ⚙️ Algorithm

1. Read the input text from a file.
2. Construct a suffix tree from the input.
3. Search for the longest previous substring match.
4. Generate an LZ77 token:

(offset, length, nextChar)

5. Repeat until the input is completely encoded.
6. Save the generated tokens to an output file.

## Example

### Input

abcabcabcabc

### Output

(0,0,'a')
(0,0,'b')
(0,0,'c')
(3,9,EOF)


## 🛠️ Compilation

Using **g++**

```bash
g++ src/main.cpp src/lz77.cpp src/suffix_tree.cpp -o compressor
```

Run:

```bash
./compressor
```

On Windows:

```bash
compressor.exe
```

---

## 📂 Input

Place the text file inside:

```
input/sample.txt
```

Example:

```
banana banana banana
```

---

## 📤 Output

Compressed tokens are written to:

```
output/compressed.txt
```

---

## 📚 Technologies Used

- C++17
- Standard Template Library (STL)
- File Handling
- Object-Oriented Programming
- Suffix Trees
- LZ77 Compression


## 📈 Complexity

| Operation | Complexity |
|----------|------------|
| Building simplified suffix tree | O(n²) |
| Longest match search | Faster than naïve search (educational implementation) |
| Compression | Depends on input size and repetition |


## Author

**Pushkar Rayapati**

Indian Institute of Technology Hyderabad

---

## License

This project is licensed under the **MIT License**.

# Codon Translator & DNA Sequence Analyzer

A menu-driven C program for basic DNA sequence analysis and DNA-to-protein translation. The program accepts a DNA sequence pasted in FASTA format, cleans the input, and provides several analysis options through a simple console menu.

## Features

- **FASTA input processing** — reads a pasted FASTA record, skips the first header line, joins sequence lines, and converts lowercase bases to uppercase.
- **DNA validation** — checks that a non-empty sequence has been obtained.
- **Sequence information** — displays the cleaned DNA sequence, its length, and the number of complete codons.
- **Nucleotide analysis** — counts A, T, G, and C and calculates the percentage of each nucleotide.
- **Codon display** — groups the sequence into consecutive triplets.
- **Start codon search** — finds occurrences of `ATG`.
- **Stop codon search** — finds occurrences of `TAA`, `TAG`, and `TGA`.
- **DNA-to-protein translation** — translates complete codons using the standard genetic code and displays amino acids using their one-letter symbols.

## Technologies and Concepts

- C programming language
- GCC compiler
- Standard C headers: `stdio.h`, `string.h`, and `ctype.h`
- Character arrays and strings
- Loops and conditional statements
- Functions
- Pointers and call by reference
- String comparison and formatted output

## Requirements

- A C compiler such as GCC
- A terminal or command prompt

## How to Compile and Run

### Linux / macOS

1. Clone this repository:

   ```bash
   git clone https://github.com/YOUR-USERNAME/codon-translator-dna-analyzer.git
   ```

2. Open the project directory:

   ```bash
   cd codon-translator-dna-analyzer
   ```

3. Compile the source code:

   ```bash
   gcc dna_analyzer.c -o dna_analyzer
   ```

4. Run the program:

   ```bash
   ./dna_analyzer
   ```

### Windows (GCC / MinGW)

Compile:

```bash
gcc dna_analyzer.c -o dna_analyzer.exe
```

Run:

```bash
dna_analyzer.exe
```

## How to Use

1. Start the program.
2. Paste a FASTA record, including its header if available.
3. Press **Enter on an empty line** after the sequence.
4. Select an option from the menu:

   | Option | Operation |
   | --- | --- |
   | 1 | Sequence Information |
   | 2 | Nucleotide Count + Percentage |
   | 3 | Show Codons |
   | 4 | Translate DNA to Protein |
   | 5 | Find Start/Stop Codons |
   | 6 | Exit |

## Example FASTA Input

```text
>Example_DNA_sequence
ATGGCCCTGTGGATGCGCCTCCTGCCCCTGCTGGCC
```

## Project Structure

```text
codon-translator-dna-analyzer/
├── README.md
├── dna_analyzer.c
├── .gitignore
├── docs/
│   └── project-report.pdf
└── screenshots/
    └── sample-output.png
```

Add the report and screenshot files to these folders if you want to include them in the repository.

## Current Scope and Limitations

- The program processes one DNA sequence at a time.
- The input is treated as the coding strand and translation starts from the first nucleotide (reading frame 1).
- Only complete groups of three nucleotides are displayed and translated.
- The program searches for start and stop codon patterns at every sequence position, while translation proceeds in non-overlapping triplets from the first nucleotide.
- The program does not currently perform sequence alignment, database searching, reverse-complement generation, or automatic downloading from NCBI.
- The DNA input array has a capacity of 5,000 characters, with space reserved for the string terminator.

## Possible Future Enhancements

- Support for all six reading frames
- Reverse-complement generation
- Open reading frame (ORF) detection
- More detailed input validation and error handling
- Option to save analysis results to a file

## Learning Outcomes

This project demonstrates how fundamental C programming concepts can be applied to a bioinformatics task. It connects DNA sequence structure and the genetic code with practical programming techniques such as arrays, loops, functions, conditional statements, and pointers.

## Project Information

**Project:** Codon Translator & DNA Sequence Analyzer  
**Domain:** Bioinformatics / Computational Biology  
**Language:** C  
**Purpose:** Educational project for basic DNA sequence analysis

---

*If you use or adapt this project, please acknowledge the original project contributors.*

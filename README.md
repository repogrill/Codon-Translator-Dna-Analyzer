# Codon Translator & DNA Sequence Analyzer

A menu-driven C program that performs basic DNA sequence analysis and translates DNA codons into their corresponding amino acids using the standard genetic code.

The program accepts a DNA sequence in FASTA format and provides a simple menu to explore sequence information, nucleotide composition, codons, start and stop codons, and the translated protein sequence.

## Repository Contents

```text
Codon-Translator-Dna-Analyzer/
├── Project_Report.pdf 
├── README.md
└── main.c
```

- **`Project_Report.pdf`** — Project report.
- **`README.md`** — Project overview and instructions.
- **`main.c`** — C source code for the DNA sequence analyzer and codon translator.


## Features

1. **FASTA sequence input**
   - Accepts a pasted FASTA header and DNA sequence.
   - Skips the first FASTA header line.
   - Converts lowercase nucleotide letters to uppercase.
   - Joins sequence lines into one DNA sequence.

2. **Sequence validation**
   - Checks that a non-empty DNA sequence has been entered.

3. **Sequence information**
   - Displays the DNA sequence.
   - Calculates the sequence length.
   - Calculates the number of complete codons.

4. **Nucleotide count and percentage**
   - Counts adenine (A), thymine (T), guanine (G), and cytosine (C).
   - Calculates the percentage of each nucleotide.

5. **Codon display**
   - Divides the sequence into consecutive groups of three nucleotides.

6. **Start and stop codon identification**
   - Searches for the start codon `ATG`.
   - Searches for the stop codons `TAA`, `TAG`, and `TGA`.

7. **DNA-to-protein translation**
   - Translates complete codons using the standard genetic code.
   - Displays amino acids using their one-letter symbols.
   - Represents stop codons with `*`.

## Technologies Used

- C programming language
- GCC compiler
- Standard C libraries:
  - `stdio.h`
  - `string.h`
  - `ctype.h`

## How to Compile and Run

### Linux

Clone the repository:

```bash
git clone https://github.com/repogrill/Codon-Translator-Dna-Analyzer.git
```

Move into the project folder:

```bash
cd Codon-Translator-Dna-Analyzer
```

Compile the program:

```bash
gcc main.c -o dna_analyzer
```

Run it:

```bash
./dna_analyzer
```

### Windows (GCC / MinGW)

Compile:

```bash
gcc main.c -o dna_analyzer.exe
```

Run:

```bash
dna_analyzer.exe
```

## How to Use

1. Run the compiled program.
2. Paste a FASTA record, including its header.
3. Press **Enter on an empty line** after entering the sequence.
4. Choose an operation from the menu.

### Main Menu

| Option | Operation |
|---|---|
| 1 | Sequence Information |
| 2 | Nucleotide Count + Percentage |
| 3 | Show Codons |
| 4 | Translate DNA to Protein |
| 5 | Find Start/Stop Codon |
| 6 | Exit |

## Example FASTA Input

```text
>Example_DNA_sequence
ATGGCCCTGTGGATGCGCCTCCTGCCCCTGCTGGCC
```

## Important Notes and Current Limitations

- The program processes one DNA sequence at a time.
- Translation begins at the first nucleotide and proceeds in consecutive, non-overlapping triplets (reading frame 1).
- Incomplete codons at the end of the sequence are not translated.
- Start and stop codon searches examine each sequence position, independently of the reading frame used for translation.
- The program does not currently perform sequence alignment, database searching, or automatic downloading from NCBI.
- The input array has a fixed capacity of 5,000 characters.

## Possible Future Improvements

- Reverse-complement generation
- Translation in all six reading frames
- Open Reading Frame (ORF) detection
- Improved validation of FASTA input
- Saving analysis results to an output file

## Learning Outcomes

This project demonstrates how C programming can be applied to a basic bioinformatics task. It uses arrays, strings, loops, conditional statements, functions, and pointers to process and analyze DNA sequence data.

## Project Information

- **Project:** Codon Translator & DNA Sequence Analyzer
- **Domain:** Bioinformatics / Computational Biology
- **Programming Language:** C
- **Purpose:** Educational project

---

If you find this project useful, feel free to explore the source code and project report in this repository.

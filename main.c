#include <stdio.h>
#include <string.h>
#include <ctype.h>


// Reads FASTA input and extracts A, T, G and C nucleotides.
void getDNA(char dna[])
{
    char line[5000];
    int firstLine = 1;
    int i, j = 0;

    printf("\nPaste FASTA sequence from NCBI.\n");
    printf("Enter the FASTA header and sequence.\n");
    printf("After pasting, press ENTER on an empty line.\n\n");

    while(1)
    {
        fgets(line, sizeof(line), stdin);
        if(line[0] == '\n')
            break;
        if(firstLine == 1 && line[0] == '>')
        {
            firstLine = 0;
            continue;
        }

        firstLine = 0;
        for(i = 0; line[i] != '\0'; i++)
        {
            char ch = toupper(line[i]);

            if(ch == 'A' || ch == 'T' || ch == 'G' || ch == 'C')
            {
                dna[j] = ch;
                j++;
            }
        }
    }

    dna[j] = '\0';
}

// Checks whether the extracted DNA sequence is valid.
int isValidDNA(char dna[])
{
    int i;

    if(strlen(dna) == 0)
        return 0;

    for(i = 0; dna[i] != '\0'; i++)
    {
        if(dna[i] != 'A' && dna[i] != 'T' &&
           dna[i] != 'G' && dna[i] != 'C')
        {
            return 0;
        }
    }
    return 1;
}
void sequenceInformation(char dna[])
{
    int length;

    length = strlen(dna);

    printf("\n--- Sequence Information ---\n");
    printf("DNA Sequence: %s\n", dna);
    printf("Length: %d nucleotides\n", length);
    printf("Complete codons: %d\n", length / 3);
}

// Counts the occurrences of A, T, G and C using pointers.
void countNucleotides(char dna[], int *a, int *t, int *g, int *c)
{
    int i;

    *a = 0;
    *t = 0;
    *g = 0;
    *c = 0;

    for(i = 0; dna[i] != '\0'; i++)
    {
        if(dna[i] == 'A')
            (*a)++;

        else if(dna[i] == 'T')
            (*t)++;

        else if(dna[i] == 'G')
            (*g)++;

        else if(dna[i] == 'C')
            (*c)++;
    }
}

// Calculates nucleotide counts and their percentages.
void nucleotideAnalysis(char dna[])
{
    int a, t, g, c;
    int length;

    length = strlen(dna);

    countNucleotides(dna, &a, &t, &g, &c);

    printf("\n--- Nucleotide Count ---\n");
    printf("A = %d\n", a);
    printf("T = %d\n", t);
    printf("G = %d\n", g);
    printf("C = %d\n", c);

    printf("\n--- Nucleotide Percentage ---\n");

    printf("A = %.2f%%\n", (a * 100.0) / length);
    printf("T = %.2f%%\n", (t * 100.0) / length);
    printf("G = %.2f%%\n", (g * 100.0) / length);
    printf("C = %.2f%%\n", (c * 100.0) / length);
}

// Divides the DNA sequence into groups of three nucleotides.
void showCodons(char dna[])
{
    int i;
    int length = strlen(dna);

    printf("\n--- Codons ---\n");

    for(i = 0; i + 2 < length; i = i + 3)
    {
        printf("%c%c%c ", dna[i], dna[i + 1], dna[i + 2]);
    }

    printf("\n");
}

// Searches for start codons (ATG) in the DNA sequence.
void findStartCodon(char dna[])
{
    int i;
    int found = 0;
    int length = strlen(dna);

    printf("\n--- Start Codon ---\n");

    for(i = 0; i + 2 < length; i++)
    {
        if(dna[i] == 'A' &&
           dna[i + 1] == 'T' &&
           dna[i + 2] == 'G')
        {
            printf("ATG found at position %d\n", i + 1);
            found = 1;
        }
    }

    if(found == 0)
        printf("No ATG start codon found.\n");
}

// Searches for stop codons (TAA, TAG and TGA) in the DNA sequence.
void findStopCodons(char dna[])
{
    int i;
    int found = 0;
    int length = strlen(dna);

    printf("\n--- Stop Codons ---\n");

    for(i = 0; i + 2 < length; i++)
    {
        if((dna[i] == 'T' && dna[i + 1] == 'A' && dna[i + 2] == 'A') ||
           (dna[i] == 'T' && dna[i + 1] == 'A' && dna[i + 2] == 'G') ||
           (dna[i] == 'T' && dna[i + 1] == 'G' && dna[i + 2] == 'A'))
        {
            printf("%c%c%c found at position %d\n",
                   dna[i], dna[i + 1], dna[i + 2], i + 1);

            found = 1;
        }
    }

    if(found == 0)
        printf("No stop codon found.\n");
}

// Converts a DNA codon into its corresponding amino acid.
char codonToAminoAcid(char codon[])
{
    if(strcmp(codon, "TTT") == 0 || strcmp(codon, "TTC") == 0)
        return 'F';
    if(strcmp(codon, "TTA") == 0 || strcmp(codon, "TTG") == 0 ||
       strcmp(codon, "CTT") == 0 || strcmp(codon, "CTC") == 0 ||
       strcmp(codon, "CTA") == 0 || strcmp(codon, "CTG") == 0)
        return 'L';
    if(strcmp(codon, "ATT") == 0 || strcmp(codon, "ATC") == 0 ||
       strcmp(codon, "ATA") == 0)
        return 'I';
    if(strcmp(codon, "ATG") == 0)
        return 'M';
    if(strcmp(codon, "GTT") == 0 || strcmp(codon, "GTC") == 0 ||
       strcmp(codon, "GTA") == 0 || strcmp(codon, "GTG") == 0)
        return 'V';
    if(strcmp(codon, "TCT") == 0 || strcmp(codon, "TCC") == 0 ||
       strcmp(codon, "TCA") == 0 || strcmp(codon, "TCG") == 0 ||
       strcmp(codon, "AGT") == 0 || strcmp(codon, "AGC") == 0)
        return 'S';
    if(strcmp(codon, "CCT") == 0 || strcmp(codon, "CCC") == 0 ||
       strcmp(codon, "CCA") == 0 || strcmp(codon, "CCG") == 0)
        return 'P';
    if(strcmp(codon, "ACT") == 0 || strcmp(codon, "ACC") == 0 ||
       strcmp(codon, "ACA") == 0 || strcmp(codon, "ACG") == 0)
        return 'T';
    if(strcmp(codon, "GCT") == 0 || strcmp(codon, "GCC") == 0 ||
       strcmp(codon, "GCA") == 0 || strcmp(codon, "GCG") == 0)
        return 'A';
    if(strcmp(codon, "TAT") == 0 || strcmp(codon, "TAC") == 0)
        return 'Y';
    if(strcmp(codon, "CAT") == 0 || strcmp(codon, "CAC") == 0)
        return 'H';
    if(strcmp(codon, "CAA") == 0 || strcmp(codon, "CAG") == 0)
        return 'Q';
    if(strcmp(codon, "AAT") == 0 || strcmp(codon, "AAC") == 0)
        return 'N';
    if(strcmp(codon, "AAA") == 0 || strcmp(codon, "AAG") == 0)
        return 'K';
    if(strcmp(codon, "GAT") == 0 || strcmp(codon, "GAC") == 0)
        return 'D';
    if(strcmp(codon, "GAA") == 0 || strcmp(codon, "GAG") == 0)
        return 'E';
    if(strcmp(codon, "TGT") == 0 || strcmp(codon, "TGC") == 0)
        return 'C';
    if(strcmp(codon, "TGG") == 0)
        return 'W';
    if(strcmp(codon, "CGT") == 0 || strcmp(codon, "CGC") == 0 ||
       strcmp(codon, "CGA") == 0 || strcmp(codon, "CGG") == 0 ||
       strcmp(codon, "AGA") == 0 || strcmp(codon, "AGG") == 0)
        return 'R';

    if(strcmp(codon, "GGT") == 0 || strcmp(codon, "GGC") == 0 ||
       strcmp(codon, "GGA") == 0 || strcmp(codon, "GGG") == 0)
        return 'G';

    if(strcmp(codon, "TAA") == 0 ||
       strcmp(codon, "TAG") == 0 ||
       strcmp(codon, "TGA") == 0)
        return '*';

    return '?';
}

// Translates the DNA sequence into a protein sequence.
void translateDNA(char dna[])
{
    int i;
    int length = strlen(dna);
    char codon[4];
    char aminoAcid;

    printf("\n--- DNA to Protein Translation ---\n");

    printf("Protein sequence: ");

    for(i = 0; i + 2 < length; i = i + 3)
    {
        codon[0] = dna[i];
        codon[1] = dna[i + 1];
        codon[2] = dna[i + 2];
        codon[3] = '\0';

        aminoAcid = codonToAminoAcid(codon);

        if(aminoAcid == '*')
            printf("*");
        else
            printf("%c", aminoAcid);
    }

    printf("\n");
}

// Main function that controls the program menu and execution.
int main()
{
    char dna[5000];
    int choice;

    printf("==============================================\n");
    printf("     CODON TRANSLATOR & DNA SEQUENCE ANALYZER\n");
    printf("==============================================\n");
    getDNA(dna);

    if(isValidDNA(dna) == 0)
    {
        printf("\nInvalid DNA sequence!\n");
        printf("No valid DNA sequence was found.\n");
        return 0;
    }

    printf("\nDNA sequence successfully loaded.\n");
    while(1)
    {
        printf("\n====================================\n");
        printf("              MAIN MENU\n");
        printf("====================================\n");

        printf("1. Sequence Information\n");
        printf("2. Nucleotide Count + Percentage\n");
        printf("3. Show Codons\n");
        printf("4. Translate DNA to Protein\n");
        printf("5. Find Start/Stop Codon\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            sequenceInformation(dna);
        }
        else if(choice == 2 )
        {
            nucleotideAnalysis(dna);
        }
        else if(choice == 3)
        {
            showCodons(dna);
        }
        else if(choice == 4)
        {
            translateDNA(dna);
        }
        else if(choice == 5)
        {
            findStartCodon(dna);
            findStopCodons(dna);
        }
        else if(choice == 6)
        {
            printf("\nThank you for using the DNA Sequence Analyzer!\n");
            break;
        }

        else
        {
            printf("\nInvalid choice! Please enter 1-6.\n");
        }
    }

    return 0;
}

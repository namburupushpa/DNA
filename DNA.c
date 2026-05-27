#include <stdio.h>
#include <string.h>
int main() {
char dna[100];
int i, gCount = 0, cCount = 0, gcContent;
// Input DNA sequence
printf("Enter DNA sequence: ");
scanf("%s", dna); // Count G and C bases
 for(i = 0; i < strlen(dna); i++) {
 if(dna[i] == 'G' || dna[i] == 'g') {
gCount++; 
}
if(dna[i] == 'C' || dna[i] == 'c') {
cCount++;
 }
}
gcContent = gCount + cCount;
// Display results
printf("\nFrequency of G = %d\n", gCount);
printf("Frequency of C = %d\n", cCount);
printf("GC Content = %d\n", gcContent);
return 0;
}
OUT PUT:
Enter DNA sequence: ATGCGCGTA
Frequency of G = 3
Frequency of C = 2
GC Content = 5

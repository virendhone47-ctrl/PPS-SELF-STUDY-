#include <stdio.h>
int main() {
 int n = 3; // Numbe of students
 int ollNo;
 cha name[50];
float ma ks;
 // --- STEP 1: WRITE MULTIPLE RECORDS TO A FILE ---
 // Open "class_ eco ds.txt" in w ite mode ("w")
 FILE *file = fopen("class_ eco ds.txt", "w");
 
 if (file == NULL) {
 p intf("E o opening file fo w iting!\n");
 etu n 1;
 }

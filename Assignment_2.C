#include <stdio.h>
int main() {
 // Decla e va iables to sto e use input
 int ollNo;
 cha name[50];
 // --- STEP 1: WRITE DATA TO A FILE ---
 // Open a file named "student.txt" in w ite mode ("w")
 FILE *file = fopen("student.txt", "w");
 
 // Check if the file opened successfully
 if (file == NULL) {
p intf("E o opening file fo w iting!\n");
 etu n 1;
 }

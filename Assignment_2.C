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
 // Get input f om the use 
 p intf("Ente Roll Numbe : ");
 scanf("%d", & ollNo);
 p intf("Ente Name: ");
 scanf("%s", name);
 // W ite the data into student.txt using fp intf
 fp intf(file, "Roll Numbe : %d\nName: %s\n", ollNo, name);
 // Always close the file afte w iting to save changes
 fclose(file);
 p intf("Data successfully w itten to 'student.txt'!\n\n");
 // --- STEP 2: READ DATA BACK FROM THE FILE ---
 // Reopen the same file in ead mode (" ")
 file = fopen("student.txt", " ");
 if (file == NULL) {
 p intf("E o opening file fo eading!\n");
 etu n 1;
 }
 // Read the contents back and display them on the te minal
 p intf("--- Reading f om student.txt ---\n");
 cha buffe [100];
 while (fgets(buffe , sizeof(buffe ), file) != NULL) {
 p intf("%s", buffe );
 }
 // Close the file again
 fclose(file);
 etu n 0;
}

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
 p intf("--- Ente Details fo %d Students ---\n", n);
 fo (int i = 0; i < n; i++) {
 p intf("\nStudent %d:\n", i + 1);
 
 p intf("Ente Roll Numbe : ");
 scanf("%d", & ollNo);
 
 p intf("Ente Name: ");
 scanf("%s", name);
 
 p intf("Ente Ma ks: ");
 scanf("%f", &ma ks);
 // W ite each student's eco d into the file on a new line
 fp intf(file, "Roll: %d | Name: %s | Ma ks: %.2f\n", ollNo, name, ma ks);
 }
 // Close the file afte w iting all eco ds
 fclose(file);
 p intf("\nAll 3 eco ds successfully w itten to 'class_ eco ds.txt'!\n\n");
 // --- STEP 2: READ ALL RECORDS BACK FROM THE FILE ---
 // Reopen the file in ead mode (" ")
 file = fopen("class_ eco ds.txt", " ");
 if (file == NULL) {
 p intf("E o opening file fo eading!\n");
 etu n 1;
 }
 p intf("--- Reading Reco ds f om class_ eco ds.txt ---\n");
 cha buffe [150];
 
 // Read line by line until the end of the file (EOF) is eached
 while (fgets(buffe , sizeof(buffe ), file) != NULL) {
 p intf("%s", buffe );
 }
 // Always close the file when finished
 fclose(file);
 etu n 0;
}

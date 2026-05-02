#include <stdio.h>
struct student { // definisikan struct student
char name[21]; // nama student max 20 character (+1 dari \0)
char npm[11]; // npm student max 10 character
char origin[21]; // highschool of origin max 20 character
char phone[21]; // phone number student max 20 character
};
int main(){
int n;
printf("Number of students: "); // Tanya berapa banyak student
scanf("%d", &n);
struct student students[n]; // array of structs, deklarasi variable student sebanyak n
printf("================================================================================\n");
int i;
for (i = 0; i<n; i++){ // Tanya data-data setiap student
printf("Student %d's Name: ", i+1);
scanf(" %[^\n]", students[i].name);
printf("Student %d's NPM: ", i+1);
scanf(" %[^\n]", students[i].npm);
printf("Student %d's Highschool of Origin: ", i+1);
scanf(" %[^\n]", students[i].origin);
printf("Student %d's Phone Number: ", i+1);
scanf(" %[^\n]", students[i].phone);
printf("\n");
}
printf("--------------------------------------------------------------------------------\n");
// Output dalam Tabel
printf("No Name NPM Highschool of Origin Phone\n");
printf("--------------------------------------------------------------------------------\n");
int j;
for (j = 0; j<n; j++){
// Reservasi spasi untuk setiap string data
printf("%-3d %-20s %-11s %-20s %-20s\n", j+1, students[j].name, students[j].npm, students[j].origin,students[j].phone);
}
printf("--------------------------------------------------------------------------------\n");
return 0;
}
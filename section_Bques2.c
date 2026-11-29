//bonus calculation program
#include <stdio.h>
int main() {
int current_year, join_year, years_of_service;
printf("Enter current year: ");
scanf("%d", &current_year);
printf("Enter year of joining: ");
scanf("%d", &join_year);
years_of_service = current_year - join_year;
if (years_of_service > 3) {
 printf("Bonus of Rs. 2500/- awarded.\n");
} else {
printf("No bonus awarded.\n");
}
return 0;
}
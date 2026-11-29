#include <stdio.h>

int main() {
    
    // Variables to store birth date
    int birth_day, birth_month, birth_year;

    // Variables to store current date
    int current_day, current_month, current_year;

    // Variables to store calculated age
    int age_years, age_months, age_days;

    // Take input for date of birth from user
    printf("Enter birth date (DD MM YYYY): ");
    scanf("%d %d %d", &birth_day, &birth_month, &birth_year);

    // Take input for current date from user
    printf("Enter current date (DD MM YYYY): ");
    scanf("%d %d %d", &current_day, &current_month, &current_year);

    // Calculate Days
    // If current day is less than birth day, 
    // borrow 30 days from previous month
    if (current_day < birth_day) {
        
        // Add 30 days to current day
        current_day += 30;
        
        // Reduce one month
        current_month -= 1;     
    }

    // Calculate remaining days
    age_days = current_day - birth_day;

    // Calculate Months
    // If current month is less than birth month, 
    // borrow 12 months from previous year
    if (current_month < birth_month) {
        
        // Add 12 months
        current_month += 12;
        
        // Reduce one year
        current_year -= 1;      
    }

    // Calculate remaining months
    age_months = current_month - birth_month;

    // Calculate Years
    // Calculate years directly
    age_years = current_year - birth_year;

    // Display final age
    printf("Your Age is: %d years, %d months, and %d days.\n",
           age_years, age_months, age_days);

    return 0; 
}
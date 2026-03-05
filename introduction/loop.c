#include <stdio.h>

int get_total_pay_per_employee(int pay_rate, int total_hours) {
    return pay_rate * total_hours;
}

int main() {

    // example of Loop 

    // While Loop Standart
    int count_emp = 3;
    int total_pay = 0;
    int total_hours;
    int pay_rate = 10; // $10 per hour

    while (count_emp > 0) {
        printf("Enter the total hours worked by the employee: ");
        scanf("%d", &total_hours);

        total_pay += get_total_pay_per_employee(pay_rate, total_hours);
        count_emp--;
    }

    printf("Total pay for all employees: %d ($10/hour)\n", total_pay);

    return 0;
}
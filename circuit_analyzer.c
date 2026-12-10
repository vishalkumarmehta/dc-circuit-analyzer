#include <stdio.h>

void ohmsLaw();
void currentDivider();
void seriesParallelResistance();

int main() {
    int choice;

    while (1) {
        printf("\n=== DC Circuit Analyzer ===\n");
        printf("1. Ohm's Law Calculator (V, I, R)\n");
        printf("2. Current Divider Rule (2 Parallel Resistors)\n");
        printf("3. Equivalent Resistance (Series & Parallel)\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                ohmsLaw();
                break;
            case 2:
                currentDivider();
                break;
            case 3:
                seriesParallelResistance();
                break;
            case 4:
                printf("Exiting program. Thank you!\n");
                return 0;
            default:
                printf("Invalid choice! Please select between 1 and 4.\n");
        }
    }
    return 0;
}

void ohmsLaw() {
    int subChoice;
    float v, i, r;
    printf("\n--- Ohm's Law ---\n");
    printf("1. Find Voltage (V = I * R)\n");
    printf("2. Find Current (I = V / R)\n");
    printf("3. Find Resistance (R = V / I)\n");
    printf("Select option: ");
    scanf("%d", &subChoice);

    if (subChoice == 1) {
        printf("Enter Current (in Amperes): ");
        scanf("%f", &i);
        printf("Enter Resistance (in Ohms): ");
        scanf("%f", &r);
        printf("Voltage (V) = %.2f Volts\n", i * r);
    } else if (subChoice == 2) {
        printf("Enter Voltage (in Volts): ");
        scanf("%f", &v);
        printf("Enter Resistance (in Ohms): ");
        scanf("%f", &r);
        if (r != 0)
            printf("Current (I) = %.2f Amperes\n", v / r);
        else
            printf("Error: Resistance cannot be zero.\n");
    } else if (subChoice == 3) {
        printf("Enter Voltage (in Volts): ");
        scanf("%f", &v);
        printf("Enter Current (in Amperes): ");
        scanf("%f", &i);
        if (i != 0)
            printf("Resistance (R) = %.2f Ohms\n", v / i);
        else
            printf("Error: Current cannot be zero.\n");
    } else {
        printf("Invalid option.\n");
    }
}

void currentDivider() {
    float i_total, r1, r2, i1, i2;
    printf("\n--- Current Divider Rule ---\n");
    printf("Enter Total Current (I_total in A): ");
    scanf("%f", &i_total);
    printf("Enter Resistor R1 (in Ohms): ");
    scanf("%f", &r1);
    printf("Enter Resistor R2 (in Ohms): ");
    scanf("%f", &r2);

    if ((r1 + r2) != 0) {
        i1 = i_total * (r2 / (r1 + r2));
        i2 = i_total * (r1 / (r1 + r2));
        printf("Current through R1 (I1) = %.2f A\n", i1);
        printf("Current through R2 (I2) = %.2f A\n", i2);
    } else {
        printf("Error: Sum of resistances cannot be zero.\n");
    }
}

void seriesParallelResistance() {
    float r1, r2, r_series, r_parallel;
    printf("\n--- Equivalent Resistance ---\n");
    printf("Enter Resistor R1 (in Ohms): ");
    scanf("%f", &r1);
    printf("Enter Resistor R2 (in Ohms): ");
    scanf("%f", &r2);

    r_series = r1 + r2;
    printf("Series Equivalent Resistance = %.2f Ohms\n", r_series);

    if ((r1 + r2) != 0) {
        r_parallel = (r1 * r2) / (r1 + r2);
        printf("Parallel Equivalent Resistance = %.2f Ohms\n", r_parallel);
    } else {
        printf("Parallel Equivalent Resistance = 0.00 Ohms\n");
    }
}

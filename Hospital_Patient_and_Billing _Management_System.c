
#include <stdio.h>

struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
    int days;
    float roomCharge;
    float doctorFee;
    float medicineCharge;
    float totalBill;
};

int main()
{
    struct Patient p;

    printf("====================================\n");
    printf(" HOSPITAL PATIENT AND BILLING SYSTEM\n");
    printf("====================================\n");

    // Enter Patient Details
    printf("\nEnter Patient ID: ");
    scanf("%d", &p.id);

    printf("Enter Patient Name: ");
    scanf(" %[^\n]", p.name);

    printf("Enter Patient Age: ");
    scanf("%d", &p.age);

    printf("Enter Disease: ");
    scanf(" %[^\n]", p.disease);

    printf("Enter Number of Days Admitted: ");
    scanf("%d", &p.days);

    // Enter Billing Details
    printf("\nEnter Room Charge per Day: ");
    scanf("%f", &p.roomCharge);

    printf("Enter Doctor Fee: ");
    scanf("%f", &p.doctorFee);

    printf("Enter Medicine Charges: ");
    scanf("%f", &p.medicineCharge);

    // Calculate Total Bill
    p.totalBill = (p.days * p.roomCharge)
                  + p.doctorFee
                  + p.medicineCharge;

    // Display Patient Details
    printf("\n\n========== PATIENT DETAILS ==========\n");

    printf("Patient ID       : %d\n", p.id);
    printf("Patient Name     : %s\n", p.name);
    printf("Patient Age      : %d\n", p.age);
    printf("Disease          : %s\n", p.disease);
    printf("Admission Days   : %d\n", p.days);

    // Display Final Bill
    printf("\n========== HOSPITAL BILL ============\n");

    printf("Room Charges     : Rs. %.2f\n",
           p.days * p.roomCharge);

    printf("Doctor Fee       : Rs. %.2f\n",
           p.doctorFee);

    printf("Medicine Charges : Rs. %.2f\n",
           p.medicineCharge);

    printf("-------------------------------------\n");

    printf("Total Bill       : Rs. %.2f\n",
           p.totalBill);

    printf("=====================================\n");
    printf("       THANK YOU! VISIT AGAIN        \n");
    printf("=====================================\n");

    return 0;
}

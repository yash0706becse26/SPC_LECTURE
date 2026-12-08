#include <stdio.h>

struct Address {
    char city[50];
    char state[50];
};

struct MedicalDetails {
    char disease[50];
    float consultation_fee;
};

struct Patient {
    int id;
    char name[50];
    int age;
    struct Address address;
    struct MedicalDetails medical;
};

int main() {
    int n, i;
    float fee;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    struct Patient p[n];

    for (i = 0; i < n; i++) {
        printf("\nPatient %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].id);

        printf("Name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Age: ");
        scanf("%d", &p[i].age);

        printf("City: ");
        scanf(" %[^\n]", p[i].address.city);

        printf("State: ");
        scanf(" %[^\n]", p[i].address.state);

        printf("Disease: ");
        scanf(" %[^\n]", p[i].medical.disease);

        printf("Consultation Fee: ");
        scanf("%f", &p[i].medical.consultation_fee);
    }

    printf("\nEnter consultation fee to compare: ");
    scanf("%f", &fee);

    printf("\nPatients with consultation fee greater than %.2f:\n", fee);
    for (i = 0; i < n; i++) {
        if (p[i].medical.consultation_fee > fee) {
            printf("ID: %d | Name: %s | Age: %d | Address: %s, %s | Disease: %s | Fee: %.2f\n",
                   p[i].id,
                   p[i].name,
                   p[i].age,
                   p[i].address.city,
                   p[i].address.state,
                   p[i].medical.disease,
                   p[i].medical.consultation_fee);
        }
    }

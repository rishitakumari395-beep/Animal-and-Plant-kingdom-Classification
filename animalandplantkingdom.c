#include <stdio.h>
void showAnimalCategories() {
    int choice;
    printf("\nAnimal Kingdom Categories:\n");
    printf("1. Vertebrates\n");
    printf("2. Invertebrates\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("\nExamples of Vertebrates:\n");
        printf("- Humans\n- Birds\n- Fish\n");
    } else if (choice == 2) {
        printf("\nExamples of Invertebrates:\n");
        printf("- Insects\n- Sponges\n");
    } else {
        printf("\nInvalid choice!\n");
    }
}

void showPlantCategories() {
    int choice;
    printf("\nPlant Kingdom Categories:\n");
    printf("1. Algae\n");
    printf("2. Bryophytes\n");
    printf("3. Pteridophytes\n");
    printf("4. Gymnosperms\n");
    printf("5. Angiosperms\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("\nExamples of Algae:\n- Spirogyra\n- Chlamydomonas\n");
            break;
        case 2:
            printf("\nExamples of Bryophytes:\n- Moss\n- Liverwort\n");
            break;
        case 3:
            printf("\nExamples of Pteridophytes:\n- Fern\n- Horsetail\n");
            break;
        case 4:
            printf("\nExamples of Gymnosperms:\n- Pine\n- Cycas\n");
            break;
        case 5:
            printf("\nExamples of Angiosperms:\n- Rose\n- Mango\n- Sunflower\n");
            break;
        default:
            printf("\nInvalid choice!\n");
    }
}

int main() {
    int mainChoice;

    printf("=== Main Menu ===\n");
    printf("1. Animal Kingdom\n");
    printf("2. Plant Kingdom\n");
    printf("Enter your choice: ");
    scanf("%d", &mainChoice);

    if (mainChoice == 1) {
        showAnimalCategories();
    } else if (mainChoice == 2) {
        showPlantCategories();
    } else {
        printf("\nInvalid choice!\n");
    }
   return 0;
}

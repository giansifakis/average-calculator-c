#include <stdio.h>

int main() {
    int number, reverse_number, div, mod;
    int sum = 0, count = 0;
    float average;

    while (1) {
        // Εκκίνηση προγράμματος
        printf("Pliktrologise arithmo sto euros 11-99: ");
        scanf("%d", &number);

        if (number >= 11 && number <= 99) {
            break;
        } else {
            printf("Apotyxia eisagwgis arithmou, prospathise ksana:\n");
        }
    }

    mod = number % 10;
    div = number / 10;
    reverse_number = mod * 10 + div;

    if (reverse_number % 2 == 0) {
        int i = 1;
        while (i <= reverse_number) {
            if (i % 2 != 0) {
                sum += i;
                count++;
            }
            i++;
        }

        if (count > 0) {
            average = (float)sum / count;
            printf("O m.o twn perittwn arithmwn einai: %.2f\n", average);
        } else {
            printf("Den uparxoun perittoi arithmoi sthn perioxi [1, %d].\n", reverse_number);
        }
    } else {
        for (int i = 1; i <= reverse_number; i++) {
            if (i % 2 == 0) {
                sum += i;
                count++;
            }
        }

        if (count > 0) {
            average = (float)sum / count;
            printf("O m.o twn zigwn arithmwn einai: %.2f\n", average);
        } else {
            printf("Den uparxoun zigoi arithmoi sthn perioxi [1, %d].\n", reverse_number);
        }
    }

    return 0;
}
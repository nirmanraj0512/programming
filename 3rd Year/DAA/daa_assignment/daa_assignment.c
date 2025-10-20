#include <stdio.h>
#include <stdlib.h>

#define NUM_PANELS 4
#define MAX_STUDENTS 1000

void read_panel_data(int panel[], int *size, const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error opening file: %s\n", filename);
        exit(EXIT_FAILURE);
    }

    int rollno, index = 0;
    while (fscanf(file, "%d", &rollno) != EOF) {
        panel[index++] = rollno;
    }
    *size = index;
    fclose(file);
}

void sort_array(int array[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

void merge_arrays(int merged[], int *merged_size, int panel1[], int size1, int panel2[], int size2, int panel3[], int size3, int panel4[], int size4) {
    int i1 = 0, i2 = 0, i3 = 0, i4 = 0;
    *merged_size = 0;
    
    while (i1 < size1 && i2 < size2 && i3 < size3 && i4 < size4) {
        int min_value = (panel1[i1] < panel2[i2]) ? panel1[i1] : panel2[i2];
        min_value = (min_value < panel3[i3]) ? min_value : panel3[i3];
        min_value = (min_value < panel4[i4]) ? min_value : panel4[i4];

        int count = 0;
        if (i1 < size1 && panel1[i1] == min_value) { count++; i1++; }
        if (i2 < size2 && panel2[i2] == min_value) { count++; i2++; }
        if (i3 < size3 && panel3[i3] == min_value) { count++; i3++; }
        if (i4 < size4 && panel4[i4] == min_value) { count++; i4++; }

        if (count >= 3) {
            merged[*merged_size] = min_value;
            (*merged_size)++;
        }
    }
}

int main() {
    int panel1[MAX_STUDENTS], panel2[MAX_STUDENTS], panel3[MAX_STUDENTS], panel4[MAX_STUDENTS];
    int size1, size2, size3, size4;

    read_panel_data(panel1, &size1, "panel1.txt");
    read_panel_data(panel2, &size2, "panel2.txt");
    read_panel_data(panel3, &size3, "panel3.txt");
    read_panel_data(panel4, &size4, "panel4.txt");

    sort_array(panel1, size1);
    sort_array(panel2, size2);
    sort_array(panel3, size3);
    sort_array(panel4, size4);

    int selected_students[MAX_STUDENTS];
    int selected_size;

    merge_arrays(selected_students, &selected_size, panel1, size1, panel2, size2, panel3, size3, panel4, size4);

    printf("Number of students selected: %d\n", selected_size);
    printf("Selected students roll numbers: ");
    for (int i = 0; i < selected_size; ++i) {
        printf("%d ", selected_students[i]);
    }
    printf("\n");

    return 0;
}
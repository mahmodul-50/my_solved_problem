#include <stdio.h>
#define MAX_SHAPES 100
#define PI 3.1416

int shapes[MAX_SHAPES][5];
int i = 0;

void add_circle() {
    float d;
    scanf("%f", &d);
    shapes[i][0] = i + 1;
    shapes[i][1] = 'c';
    shapes[i][2] = d;
    i++;
}

void add_rectangle() {
    float h, w;
    scanf("%f", &h);
    scanf("%f", &w);
    shapes[i][0] = i + 1;
    shapes[i][1] = 'r';
    shapes[i][2] = h;
    shapes[i][3] = w;
    i++;
}

void add_cube() {
    float h, w, d;
    scanf("%f", &h);
    scanf("%f", &w);
    scanf("%f", &d);
    shapes[i][0] = i + 1;
    shapes[i][1] = 'b';
    shapes[i][2] = h;
    shapes[i][3] = w;
    shapes[i][4] = d;
    i++;
}

void list_items() {
    for (int j = 0; j < i; j++) {
        printf("%d\t", shapes[j][0]);
        if (shapes[j][1] == 'c') {
            printf("Circle %.2f\n", (float)shapes[j][2]);
        } else if (shapes[j][1] == 'r') {
            printf("Rectangle %.2f x %.2f\n", (float)shapes[j][2], (float)shapes[j][3]);
        } else if (shapes[j][1] == 'b') {
            printf("Cube %.2f x %.2f x %.2f\n", (float)shapes[j][2], (float)shapes[j][3], (float)shapes[j][4]);
        }
    }
}

void get_statistics() {
    int circles = 0, rectangles = 0, cubes = 0;
    float area_circle = 0, area_rectangle = 0, area_cube = 0;

    for (int j = 0; j < i; j++) {
        int type = shapes[j][1];
        if (type == 'c') {
            float radius = ((float)shapes[j][2]) / 2;
            area_circle += PI * radius * radius;
            circles++;
        } else if (type == 'r') {
            area_rectangle += ((float)shapes[j][2]) * ((float)shapes[j][3]);
            rectangles++;
        } else if (type == 'b') {
            float h = shapes[j][2], w = shapes[j][3], d = shapes[j][4];
            area_cube += 2 * (h * w + h * d + w * d);
            cubes++;
        }
    }

    float total_area = area_circle + area_rectangle + area_cube;

    printf("\nTotal shapes: %d\n", i);
    printf("Total Circles: %d\n", circles);
    printf("Total Rectangles: %d\n", rectangles);
    printf("Total Cubes: %d\n", cubes);
    printf("Total Area: %.2f\n", total_area);

    if (total_area > 0) {
        printf("Area from Circles: %.2f (%.2f%%)\n", area_circle, (area_circle / total_area) * 100);
        printf("Area from Rectangles: %.2f (%.2f%%)\n", area_rectangle, (area_rectangle / total_area) * 100);
        printf("Area from Cubes: %.2f (%.2f%%)\n", area_cube, (area_cube / total_area) * 100);
    }
}

int main() {
    int choice;
    while (1) {
        scanf("%d", &choice);

        if (choice == 1) {
            add_circle();
        } else if (choice == 2) {
            add_rectangle();
        } else if (choice == 3) {
            add_cube();
        } else if (choice == 4) {
            list_items();
        } else if (choice == 5) {
            get_statistics();
        } else if (choice == 6) {
            return 0;
        } else {
            printf("Invalid\n");
        }
    }
}

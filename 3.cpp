#include <stdio.h>
#define maxshape 100
#define pi 3.1416

struct s 
{
    int id;
    char type;
    float height;
    float width;
    float depth;
};

struct s q[maxshape];
int i = 0;

void cir() 
{
    float d;
    scanf("%f", &d);
    q[i].id = i + 1;
    q[i].type = 'c';
    q[i].height = d;
    i++;
}

void rec() 
{
    float h, w;
    scanf("%f", &h);
    scanf("%f", &w);
    q[i].id = i + 1;
    q[i].type = 'r';
    q[i].height = h;
    q[i].width = w;
    i++;
}

void cube() 
{
    float h, w, d;
    scanf("%f", &h);
    scanf("%f", &w);
    scanf("%f", &d);
    q[i].id = i + 1;
    q[i].type = 'b';
    q[i].height = h;
    q[i].width = w;
    q[i].depth = d;
    i++;
}

void list_items() 
{
    for (int j = 0; j < i; j++) 
    {
        printf("%d\t", q[j].id);
        if (q[j].type == 'c')
        {
            printf("Circle %.2f\n", q[j].height);
        } 
        else if (q[j].type == 'r')
        {
            printf("Rectangle %.2f x %.2f\n", q[j].height, q[j].width);
        } 
        else if (q[j].type == 'b')
        {
            printf("Cube %.2f x %.2f x %.2f\n", q[j].height, q[j].width, q[j].depth);
        }
    }
}

void stat() 
{
    int circles = 0;
    int rectangles = 0;
    int cubes = 0;
    float ac = 0, ar = 0, acu = 0;

    for (int j = 0; j < i; j++)
    {
        struct s s = q[j];
        if (s.type == 'c') 
        {
            float radius = s.height / 2;
            ac += pi * radius * radius;
            circles++;
        }
        else if (s.type == 'r')
        {
            ar += s.height * s.width;
            rectangles++;
        } 
        else if (s.type == 'b')
        {
            acu += 2 * (s.height * s.width + s.height * s.depth + s.width * s.depth);
            cubes++;
        }
    }

    float ta = ac + ar + acu;

    printf("\n\nTotal item: %d\n", i);
    printf("Total circle: %d\n", circles);
    printf("Total ractangle: %d\n", rectangles);
    printf("Total cude: %d\n", cubes);
    printf("Total Area: %.2f\n", ta);

    if (ta > 0)
    {
        printf("Area of circle: %.2f (%.2f%%)\n", ac, (ac / ta) * 100);
        printf("Area of ractangle: %.2f (%.2f%%)\n", ar, (ar / ta) * 100);
        printf("Area of cude: %.2f (%.2f%%)\n", acu, (acu / ta) * 100);
    }
}

int main()
{
    int x;
    while (1) 
    {
        scanf("%d", &x);

        if (x == 1)
        {
            cir();
        } 
        else if (x == 2)
        {
            rec();
        }
        else if (x == 3)
        {
            cube();
        }
        else if (x == 4)
        {
            list_items();
        }
        else if (x == 5)
        {
            stat();
        }
        else if (x == 6)
        {
            return 0;
        } 
        else
        {
            printf("Invalid\n");
        }
    }
}

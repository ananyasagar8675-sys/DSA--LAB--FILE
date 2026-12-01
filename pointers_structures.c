
#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

void update(struct Student *s, float m)
{
    s->marks = m;
}

int main()
{
    struct Student s = {"Asha", 12, 88.5};
    struct Student *p;

    p = &s;

    printf("Student Details:\n");
    printf("Name: %s\n", p->name);
    printf("Roll Number: %d\n", p->roll);
    printf("Marks: %.2f\n", p->marks);

    update(p, 95.0);

    printf("\nAfter Updating Marks:\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll);
    printf("Updated Marks: %.2f\n", s.marks);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

typedef struct {
    char   last[80];
    double gpa;
    int    group;
} Student;

static int cmp_student(const void *pa, const void *pb)
{
    const Student *a = pa;
    const Student *b = pb;

    if (a->gpa < b->gpa) return  1;
    if (a->gpa > b->gpa) return -1;

    int r = strcoll(a->last, b->last);
    if (r != 0)
        return r;

    return (a->group > b->group) - (a->group < b->group);
}

int main(void)
{
    setlocale(LC_CTYPE, "ru_RU.UTF-8");
    setlocale(LC_COLLATE, "ru_RU.UTF-8");

    int n;
    scanf("%d", &n);
    Student *students = malloc(n * sizeof *students);

    for (int i = 0; i < n; i++)
        scanf("%79s %lf %d", students[i].last, &students[i].gpa, &students[i].group);

    qsort(students, n, sizeof *students, cmp_student);

    for (int i = 0; i < n; i++)
        printf("%s %g %d\n", students[i].last, students[i].gpa, students[i].group);

    free(students);
    return 0;
}

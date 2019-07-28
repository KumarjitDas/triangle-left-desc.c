#include <stdio.h>

void
TriangleLeftDescending(int length)
{
    for (int i = length; i >= 0; --i)
    {
        for (int j = 0; j < i; ++j) { printf("* "); }
        printf("\n");
    }
}

int
main()
{
    int length;

    printf("Length: ");
    scanf("%d", &length);

    TriangleLeftDescending(length);

    return 0;
}

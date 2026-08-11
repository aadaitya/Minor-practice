#include <stdio.h>
#include <stdbool.h>

int consume_below_threshold(const int *a, int n, int *index,
                            int threshold, int limit,
                            int *out_sum, int *out_count)
{
    if (a == NULL || n < 0 || index == NULL ||
        out_sum == NULL || out_count == NULL || limit < 0)
    {
        return -1;
    }

    if (*index < 0 || *index > n)
    {
        return -1;
    }

    int sum = 0;
    int cnt = 0;

    while (cnt < limit && *index < n && a[*index] < threshold)
    {
        sum = sum + a[(*index)++];
        cnt++;
    }

    *out_sum = sum;
    *out_count = cnt;

    return 0;
}

int main()
{
    int size;

    printf("Enter array size: ");
    scanf("%d", &size);

    if (size < 0)
    {
        printf("Invalid array size!\n");
        return 0;
    }

    int a[100];

    printf("Enter array elements: ");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }

    int index;
    int threshold;
    int limit;
    int sum;
    int count;

    printf("Enter starting index: ");
    scanf("%d", &index);

    printf("Enter threshold: ");
    scanf("%d", &threshold);

    printf("Enter limit: ");
    scanf("%d", &limit);

    int result = consume_below_threshold(
        a, size, &index, threshold, limit, &sum, &count
    );

    if (result == 0)
    {
        printf("Sum = %d\n", sum);
        printf("Count = %d\n", count);
        printf("Final index = %d\n", index);
    }
    else
    {
        printf("Invalid input!\n");
    }

    return 0;
}
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Data
{
    int first;
    int second;
    int third;
} Data;

void *sum(void *arg)
{
    Data *arguments = arg;
    int *result = malloc(sizeof(int));
    int i;
    *result = 0;
    for(i = arguments->first; i < arguments->second; i += arguments->third)
    {
        *result += i;
    }
    return result;
}

int *run_in_parallel(int count, const Data *params, void *(*function)(void*))
{
    // Waiting to be implemented
    return NULL;
}

#ifndef RunTests
int main()
{
    Data params[] = {{0, 1000, 2}, {6, 2000, 3}};
    int *result = run_in_parallel(2, params, sum);
    printf("%d, %d", result[0], result[1]);
}
#endif

// PIE: ASLR randomizes the main executable's load bias.
// Non-PIE: The main executable's load address remains fixed.
// Both: Other memory mappings can still be randomized independently.
// ASLR does not activelty jumble sections or anything

#include <stdio.h>
#include <stdlib.h>

int global_var = 10;
int bss_var;

int main() {
    int local_var = 20;
    int *heap_var = malloc(sizeof(int));

    printf("Code:  %p\n", (void *)main);
    printf("Data:  %p\n", (void *)&global_var);
    printf("BSS:   %p\n", (void *)&bss_var);
    printf("Heap:  %p\n", (void *)heap_var);
    printf("Stack: %p\n", (void *)&local_var);

    free(heap_var);
    return 0;
}
#include <stddef.h>
#include <stdio.h>
#include <string.h>

// clang -o tstrlen.out --std=c99 -Wall -Wextra tstrlen.c && ./tstrlen.out
int main(void) {

    char str_arr[6] = "Hello";

    size_t str_len = strlen(str_arr);
    printf("str arr length is: %lu\n", str_len);

    printf("******************************");
    printf("\n");

    char s1[11] = "Hello";
    char s2[6] = "World";
    strncat(s1, s2, sizeof(s1) - strlen(s1) - 1);
    printf("strcat str is: %s\n", s1);

    printf("******************************");
    printf("\n");


    char a1[6] = "hello";
    char a2[6] = "hello";
    int ret = strcmp(a1, a2); 
    printf("ret is: %d\n", ret);

    return 0;
}

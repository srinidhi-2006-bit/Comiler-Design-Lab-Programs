#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char input2[100];
int pos2 = 0;
char lookahead2;

void error2() {
    printf("Error at position %d: unexpected '%c'\n", pos2, lookahead2);
    exit(1);
}

void match2(char expected) {
    if (lookahead2 == expected) {
        lookahead2 = input2[++pos2];
    } else {
        error2();
    }
}

void A2() {
    match2('a');
    if (lookahead2 == 'b') {
        match2('b');
    }
}

void S2() {
    match2('c');
    A2();
    match2('d');
}

int main() {
    printf("Enter string for Grammar (a): ");
    scanf("%s", input);
    lookahead = input[pos];
    S();
    if (lookahead == '\0')
        printf("Parsing successful for Grammar (a)\n");
    else
        printf("Parsing failed for Grammar (a)\n");

    printf("\nEnter string for Grammar (b): ");
    scanf("%s", input2);
    lookahead2 = input2[pos2];
    S2();
    if (lookahead2 == '\0')
        printf("Parsing successful for Grammar (b)\n");
    else
        printf("Parsing failed for Grammar (b)\n");
}

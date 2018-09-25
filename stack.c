#include <stdlib.h>
#include "lab3.h"

struct Node {
    int value;
    Node *next;
};

static void push(Node **top, Node *node) {
    node->next = *top;
    *top = node;
}

/* Вызывается только для непустого стека. */
static Node *pop(Node **top) {
    Node *node = *top;
    *top = node->next;
    node->next = NULL;
    return node;
}

int stack_empty(const Node *top) {
    return top == NULL;
}

/* Вызывается только для непустого стека. */
int stack_peek(const Node *top) {
    return top->value;
}

/* pop из первого стека, затем push во второй без выделения памяти. */
void stack_move_top(Node **from, Node **to) {
    push(to, pop(from));
}

Node *create_stack(const int *numbers, int count) {
    Node *top = NULL;
    for (int i = 0; i < count; i++) {
        Node *node = malloc(sizeof(*node));
        if (node == NULL) {
            free_stack(top);
            return NULL;
        }
        node->value = numbers[i];
        push(&top, node);
    }
    return top;
}

void free_stack(Node *top) {
    while (!stack_empty(top)) {
        free(pop(&top));
    }
}

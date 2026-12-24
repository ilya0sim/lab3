#ifndef LAB3_H
#define LAB3_H

typedef struct Node Node;

int get_choice(void);
int input_numbers(int **numbers, int *count);
int parse_int(const char *text, int *value, char **end);

int stack_empty(const Node *top);
int stack_peek(const Node *top);
void stack_move_top(Node **from, Node **to);
Node *create_stack(const int *numbers, int count);
void free_stack(Node *top);
Node *insertion_sort(Node *top);

int run_program(int argc, char *argv[]);

#endif

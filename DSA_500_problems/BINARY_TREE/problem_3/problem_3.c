// Delete given Binary Tree | Iterative & Recursive

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <errno.h>

#define MAX_NODES 1000

typedef struct Node {
    int value;
    struct Node *left, *right;
} Node;

static Node nodes[MAX_NODES];
static int used = 0;

// Read preorder tokens. A # marks an empty subtree.
Node *readTree(void) {
    char token[32];
    if (scanf("%31s", token) != 1) {
        fprintf(stderr, "Incomplete tree\n");
        exit(EXIT_FAILURE);
    }
    if (token[0] == '#' && token[1] == '\0') return NULL;

    char *end;
    errno = 0;
    long value = strtol(token, &end, 10);
    if (errno || *end || value < INT_MIN || value > INT_MAX || used == MAX_NODES) {
        fprintf(stderr, "Invalid value or too many nodes\n");
        exit(EXIT_FAILURE);
    }

    Node *root = &nodes[used++];
    root->value = (int)value;
    root->left = readTree();
    root->right = readTree();
    return root;
}

void deleteRecursive(Node **root) {
    if (!*root) return;
    deleteRecursive(&(*root)->left);
    deleteRecursive(&(*root)->right);
    free(*root);
    *root = NULL;
}

void deleteIterative(Node **root) {
    if (!*root) return;
    Node *stack[MAX_NODES];
    int top = 0;
    stack[top++] = *root;
    while (top > 0) {
        Node *node = stack[--top];
        // Save both children before freeing their parent.
        if (node->left) stack[top++] = node->left;
        if (node->right) stack[top++] = node->right;
        free(node);
    }
    *root = NULL;
}

Node *copyTree(Node *root) {
    if (!root) return NULL;
    Node *copy = malloc(sizeof *copy);
    if (!copy) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    copy->value = root->value;
    copy->left = copyTree(root->left);
    copy->right = copyTree(root->right);
    return copy;
}

int main(void) {
    Node *input = readTree();
    Node *a = copyTree(input);
    Node *b = copyTree(input);
    deleteRecursive(&a);
    deleteIterative(&b);
    printf("Recursive: %s\n", a ? "NOT EMPTY" : "EMPTY");
    printf("Iterative: %s\n", b ? "NOT EMPTY" : "EMPTY");
    return 0;
}

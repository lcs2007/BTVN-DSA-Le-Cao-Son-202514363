// Preorder Tree Traversal | Iterative & Recursive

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

void preorderRecursive(Node *root) {
    if (!root) return;
    printf(" %d", root->value);
    preorderRecursive(root->left);
    preorderRecursive(root->right);
}

void preorderIterative(Node *root) {
    Node *stack[MAX_NODES];
    int top = 0;
    if (root) stack[top++] = root;
    while (top > 0) {
        Node *node = stack[--top];
        printf(" %d", node->value);
        if (node->right) stack[top++] = node->right;
        if (node->left) stack[top++] = node->left;
    }
}

int main(void) {
    Node *root = readTree();
    printf("Recursive:");
    preorderRecursive(root);
    printf("\nIterative:");
    preorderIterative(root);
    printf("\n");
    return 0;
}

// Inorder Tree Traversal | Iterative & Recursive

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

void inorderRecursive(Node *root) {
    if (!root) return;
    inorderRecursive(root->left);
    printf(" %d", root->value);
    inorderRecursive(root->right);
}

void inorderIterative(Node *root) {
    Node *stack[MAX_NODES];
    int top = 0;
    Node *current = root;

    while (current || top > 0) {
        while (current) {
            stack[top++] = current;
            current = current->left;
        }
        current = stack[--top];
        printf(" %d", current->value);
        current = current->right;
    }
}

int main(void) {
    Node *root = readTree();
    printf("Recursive:");
    inorderRecursive(root);
    printf("\nIterative:");
    inorderIterative(root);
    printf("\n");
    return 0;
}

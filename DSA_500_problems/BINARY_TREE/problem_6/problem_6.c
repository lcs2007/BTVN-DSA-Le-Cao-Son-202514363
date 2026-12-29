// Postorder Tree Traversal | Iterative & Recursive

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

void postorderRecursive(Node *root) {
    if (!root) return;
    postorderRecursive(root->left);
    postorderRecursive(root->right);
    printf(" %d", root->value);
}

void postorderIterative(Node *root) {
    Node *stack[MAX_NODES];
    int top = 0;
    Node *current = root;
    Node *last = NULL;

    while (current || top > 0) {
        while (current) {
            stack[top++] = current;
            current = current->left;
        }
        Node *node = stack[top - 1];
        // Visit the parent only after finishing its right subtree.
        if (node->right && node->right != last) {
            current = node->right;
        } else {
            printf(" %d", node->value);
            last = node;
            top--;
        }
    }
}

int main(void) {
    Node *root = readTree();
    printf("Recursive:");
    postorderRecursive(root);
    printf("\nIterative:");
    postorderIterative(root);
    printf("\n");
    return 0;
}

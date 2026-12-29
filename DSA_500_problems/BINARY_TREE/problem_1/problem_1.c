// Check if two given binary trees are identical or not | Iterative & Recursive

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

int identicalRecursive(Node *a, Node *b) {
    if (!a || !b) return a == b;
    return a->value == b->value
        && identicalRecursive(a->left, b->left)
        && identicalRecursive(a->right, b->right);
}

typedef struct {
    Node *a, *b;
} Pair;

int identicalIterative(Node *a, Node *b) {
    Pair stack[MAX_NODES + 1];
    int top = 0;
    stack[top++] = (Pair){a, b};

    while (top > 0) {
        Pair current = stack[--top];
        a = current.a;
        b = current.b;
        if (!a || !b) {
            if (a != b) return 0;
            continue;
        }
        if (a->value != b->value) return 0;
        stack[top++] = (Pair){a->right, b->right};
        stack[top++] = (Pair){a->left, b->left};
    }
    return 1;
}

int main(void) {
    Node *a = readTree();
    Node *b = readTree();
    printf("Recursive: %s\n", identicalRecursive(a, b) ? "YES" : "NO");
    printf("Iterative: %s\n", identicalIterative(a, b) ? "YES" : "NO");
    return 0;
}

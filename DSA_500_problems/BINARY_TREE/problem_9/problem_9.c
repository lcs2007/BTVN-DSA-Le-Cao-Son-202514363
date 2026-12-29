// Reverse Level Order Traversal of Binary Tree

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

void reverseLevelOrder(Node *root) {
    Node *queue[MAX_NODES];
    int front = 0, rear = 0;
    if (root) queue[rear++] = root;

    while (front < rear) {
        Node *node = queue[front++];
        if (node->right) queue[rear++] = node->right;
        if (node->left) queue[rear++] = node->left;
    }
    while (rear > 0) {
        printf(" %d", queue[--rear]->value);
    }
}

int main(void) {
    Node *root = readTree();
    printf("Reverse level order:");
    reverseLevelOrder(root);
    printf("\n");
    return 0;
}

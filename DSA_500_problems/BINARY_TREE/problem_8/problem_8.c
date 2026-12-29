// Spiral Order Traversal of Binary Tree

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

void spiralOrder(Node *root) {
    Node *queue[MAX_NODES];
    int front = 0, rear = 0;
    if (root) queue[rear++] = root;
    int reverse = 0;

    while (front < rear) {
        int end = rear;
        for (int i = front; i < end; i++) {
            int index = reverse ? end - 1 - (i - front) : i;
            printf(" %d", queue[index]->value);
        }
        reverse = !reverse;
        while (front < end) {
            Node *node = queue[front++];
            if (node->left) queue[rear++] = node->left;
            if (node->right) queue[rear++] = node->right;
        }
    }
}

int main(void) {
    Node *root = readTree();
    printf("Spiral:");
    spiralOrder(root);
    printf("\n");
    return 0;
}

// Calculate height of a binary tree | Iterative & Recursive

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

int heightRecursive(Node *root) {
    if (!root) return 0;
    int left = heightRecursive(root->left);
    int right = heightRecursive(root->right);
    return 1 + (left > right ? left : right);
}

int heightIterative(Node *root) {
    if (!root) return 0;
    Node *queue[MAX_NODES];
    int front = 0, rear = 0, height = 0;
    queue[rear++] = root;
    while (front < rear) {
        int end = rear;
        while (front < end) {
            Node *node = queue[front++];
            if (node->left) queue[rear++] = node->left;
            if (node->right) queue[rear++] = node->right;
        }
        height++;
    }
    return height;
}

int main(void) {
    Node *root = readTree();
    printf("Recursive: %d\n", heightRecursive(root));
    printf("Iterative: %d\n", heightIterative(root));
    return 0;
}

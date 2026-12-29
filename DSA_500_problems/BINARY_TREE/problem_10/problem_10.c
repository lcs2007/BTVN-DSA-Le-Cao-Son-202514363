// Print all nodes of a given binary tree in specific order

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

// A perfect tree has two children per internal node and equal leaf depths.
int perfectHeight(Node *root) {
    if (!root) return 0;
    int left = perfectHeight(root->left);
    int right = perfectHeight(root->right);
    if (left < 0 || left != right) return -1;
    return left + 1;
}

void printLevel(Node **queue, int left, int right) {
    while (left <= right) {
        printf(" %d", queue[left]->value);
        if (left < right) printf(" %d", queue[right]->value);
        left++;
        right--;
    }
}

void specificOrder(Node *root) {
    Node *queue[MAX_NODES];
    int front = 0, rear = 0;
    if (root) queue[rear++] = root;
    int starts[MAX_NODES + 1];
    int levels = 0;

    while (front < rear) {
        int end = rear;
        starts[levels++] = front;
        printLevel(queue, front, end - 1);
        while (front < end) {
            Node *node = queue[front++];
            if (node->left) queue[rear++] = node->left;
            if (node->right) queue[rear++] = node->right;
        }
    }
    starts[levels] = rear;
    printf("\nBottom-up:");
    for (int i = levels - 1; i >= 0; i--) {
        printLevel(queue, starts[i], starts[i + 1] - 1);
    }
}

int main(void) {
    Node *root = readTree();
    if (perfectHeight(root) < 0) {
        puts("Not a perfect binary tree");
        return 0;
    }
    printf("Top-down:");
    specificOrder(root);
    printf("\n");
    return 0;
}

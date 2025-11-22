#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*Enter the no of char: 6
a 05
b 09
c 12
d 13
e 16
f 45*/
typedef struct mode {
    char ch;
    int freq;
    struct mode *left;
    struct mode *right;
} mode;
mode *heap[100];
int heapsize = 0;
void Insert(mode *element) {
    heap[++heapsize] = element;
    int now = heapsize;
    while (now > 1 && heap[now / 2]->freq > element->freq) {
        heap[now] = heap[now / 2];
        now /= 2;
    }
    heap[now] = element;
}
mode *DeleteMin() {
    if (heapsize == 0) return NULL;
    mode *minElement = heap[1];
    mode *lastElement = heap[heapsize--];
    int now = 1;
    int child;
    while (now * 2 <= heapsize) {
        child = now * 2;
        if (child < heapsize && heap[child]->freq > heap[child + 1]->freq) {
            child++;
        }
        if (lastElement->freq > heap[child]->freq) {
            heap[now] = heap[child];
            now = child;
        } else {
            break;
        }
    }
    heap[now] = lastElement;
    return minElement;
}
void print(mode *temp, char *code) {
    if (temp->left == NULL && temp->right == NULL) {
        printf("char: %c code: %s\n", temp->ch, code);
        return;
    }
    int length = strlen(code);
    char leftcode[10], rightcode[10];
    strcpy(leftcode, code);
    strcpy(rightcode, code);
    leftcode[length] = '0';
    leftcode[length + 1] = '\0';
    rightcode[length] = '1';
    rightcode[length + 1] = '\0';
    print(temp->left, leftcode);
    print(temp->right, rightcode);
}
int main() {
    heap[0] = (mode *)malloc(sizeof(mode));
    heap[0]->freq = 0;
    int n;
    printf("Enter the number of characters: ");
    scanf("%d", &n);
    getchar(); 
    printf("Enter the characters and their frequencies:\n");
    for (int i = 0; i < n; i++) {
        char ch;
        int freq;
        scanf("%c %d", &ch, &freq);
        getchar(); 
        mode *temp = (mode *)malloc(sizeof(mode));
        temp->ch = ch;
        temp->freq = freq;
        temp->left = temp->right = NULL;
        Insert(temp);
    }
    if (n == 1) {
        char code[10] = "0";
        printf("char: %c code: %s\n", heap[1]->ch, code);
        return 0;
    }
    for (int i = 0; i < n - 1; i++) {
        mode *left = DeleteMin();
        mode *right = DeleteMin();
        mode *temp = (mode *)malloc(sizeof(mode));
        temp->ch = '\0'; 
        temp->left = left;
        temp->right = right;
        temp->freq = left->freq + right->freq;
        Insert(temp);
    }
    mode *tree = DeleteMin();
    char code[10] = "";
    print(tree, code);
    return 0;
}

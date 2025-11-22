#include <stdio.h>
unsigned char rgb_to_gray(unsigned char r, unsigned char g, unsigned char b) {
    return (unsigned char)(0.299 * r + 0.587 * g + 0.114 * b);
}
int main() {
    int width, height;
    printf("Enter image width: ");
    scanf("%d", &width);
    printf("Enter image height: ");
    scanf("%d", &height);
    unsigned char r[100][100], g[100][100], b[100][100];
    unsigned char gray[100][100];
    printf("\nEnter RGB values (0-255) for each pixel:\n");
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("Pixel (%d, %d) - R G B: ", i, j);
            scanf("%hhu %hhu %hhu", &r[i][j], &g[i][j], &b[i][j]);
        }
    }
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            gray[i][j] = rgb_to_gray(r[i][j], g[i][j], b[i][j]);
        }
    }
    printf("\nGrayscale image:\n");
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("%3d ", gray[i][j]);
        }
        printf("\n");
    }
    return 0;
}
/*2,2
100 150 200
50 100 150
25 75 125
200 200 200*/

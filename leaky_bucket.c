#include <stdio.h>
#include <stdlib.h>

int main() {
    int bucket_size, output_rate, n, packet_size;
    int stored = 0;

    printf("Enter Bucket Size: ");
    scanf("%d", &bucket_size);

    printf("Enter Output Rate: ");
    scanf("%d", &output_rate);

    printf("Enter number of packets: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("\nEnter size of packet %d: ", i);
        scanf("%d", &packet_size);

        if (packet_size <= (bucket_size - stored)) {
            stored += packet_size;
            printf("Packet accepted. Bucket buffer: %d/%d\n", stored, bucket_size);
        } else {
            printf("Bucket overflow! Packet of size %d rejected.\n", packet_size);
        }

        if (stored >= output_rate) {
            stored -= output_rate;
            printf("Transmitted %d bytes. Remaining in bucket: %d\n", output_rate, stored);
        } else {
            printf("Transmitted %d bytes. Remaining in bucket: 0\n", stored);
            stored = 0;
        }
    }

    while (stored > 0) {
        if (stored >= output_rate) {
            stored -= output_rate;
            printf("\nDraining: Transmitted %d bytes. Remaining: %d", output_rate, stored);
        } else {
            printf("\nDraining: Transmitted %d bytes. Remaining: 0", stored);
            stored = 0;
        }
    }

    return 0;
}

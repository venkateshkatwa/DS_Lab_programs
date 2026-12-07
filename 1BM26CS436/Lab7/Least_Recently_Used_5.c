#include <stdio.h>

int riders[1005], drivers[1005];
int cancelled[1001] = {0};

int rf = 0, rr = -1;
int df = 0, dr = -1;

void addRider(int id) {
    riders[++rr] = id;
}

void addDriver(int id) {
    drivers[++dr] = id;
}

void cancelRider(int id) {
    for (int i = rf; i <= rr; i++) {

        if (riders[i] == id) {
            cancelled[id] = 1;
            break;
        }
    }
}

void matchDriverWithRider() {

    // Skip cancelled riders
    while (rf <= rr && cancelled[riders[rf]]) {
        rf++;
    }

    if (rf > rr || df > dr) {
        printf("[-1, -1]\n");
        return;
    }

    int rider = riders[rf++];
    int driver = drivers[df++];

    printf("[%d, %d]\n", driver, rider);
}

int main() {

    addRider(3);
    addDriver(2);
    addRider(1);

    matchDriverWithRider();

    addDriver(5);

    cancelRider(3);

    matchDriverWithRider();

    matchDriverWithRider();

    return 0;
}

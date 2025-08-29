#include <stdio.h>
int INF = 9999;

int main() {

    char *nodes[6] = {"A", "B", "C", "D", "E", "F" };

    int map[6][6] = {{0, 3,  0, 1,  0,  0},
                     {3, 0,  3, 6,  15, 2},
                     {0, 3,  0, 0,  0,  9},
                     {1, 6,  0, 0,  12, 0},
                     {0, 15, 0, 12, 0,  6},
                     {0, 2,  9, 0,  6,  0}
    };

    for(int i=0; i<6;i++) {
        for (int j = 0; j < 6; j++) {
            if (map[i][j] == 0) {
                map[i][j] = INF;
            }
        }
    }

    for(int i=0; i<6; i++){
        map[i][i] = 0;
    }


    int source_node = 0;

    int *final_dist = map[source_node]; // storing final costs
    int
    int path[6];
    path[0] = source_node;

    for(int i=0; i<6; i++){
         for(int j=0; j<=i; j++){

         }
    }


}

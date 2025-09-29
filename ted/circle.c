#include <stdlib.h>
#include "circle.h"
#include "dispatcher.h"
#include "list.h"
#include "shape.h"
#include "geometry.h"

typedef struct {
    int id;
    double x, y, r;
    char* filled;
    char* outer;
} CircleImplementation;

void* createCircle(int id, double x, double y, double r, char* filled, char* outer) {
    CircleImplementation* newCircle = (CircleImplementation*)malloc(sizeof(CircleImplementation));
    if(newCircle != NULL) {
        return newCircle;
    }

    return NULL;
}


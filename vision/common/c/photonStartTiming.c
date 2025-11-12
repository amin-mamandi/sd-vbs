/********************************
Author: Sravanthi Kota Venkata
********************************/

/** C File **/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <math.h>
#include "timingUtils.h"
#include "sdvbs_common.h"
#include <time.h>

unsigned int* photonStartTiming()
{
    unsigned int* array = (unsigned int*)malloc(sizeof(unsigned int) * 2);
    struct timespec ts;

    clock_gettime(CLOCK_MONOTONIC, &ts);

    // Store seconds and nanoseconds
    array[0] = (unsigned int)ts.tv_sec;
    array[1] = (unsigned int)ts.tv_nsec;

    return array;
}

/** End of C Code **/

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

unsigned int* photonReportTiming(unsigned int* start, unsigned int* end)
{
    unsigned int* elapsed = (unsigned int*)malloc(sizeof(unsigned int) * 2);
    
    // Calculate elapsed time, handling nanosecond overflow
    if (end[1] < start[1]) {
        // Need to borrow a second
        elapsed[0] = end[0] - start[0] - 1;
        elapsed[1] = end[1] + 1000000000 - start[1];
    } else {
        elapsed[0] = end[0] - start[0];
        elapsed[1] = end[1] - start[1];
    }
    
    return elapsed;
}

/** End of C Code **/

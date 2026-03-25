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

void photonPrintTiming(unsigned int* elapsed)
{
    unsigned int seconds = elapsed[0] + (elapsed[1] / 1000000000U);
    unsigned int nanoseconds = elapsed[1] % 1000000000U;
    double total_seconds = (double)seconds + ((double)nanoseconds / 1000000000.0);
    printf("Elapsed time: %u.%09u seconds (%.9f s)\n", 
           seconds, nanoseconds, total_seconds);
}

/** End of C Code **/

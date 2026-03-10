/* 
 * utils.c
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 */

#include "x_stdio.h"
#include "x_libc.h"
#include "x_util.h"
#include "upi.h"

void
Kabort(char *s)
{
    fprintf(stderr, "xkernel abort: %s\n", s);
    abort();
}

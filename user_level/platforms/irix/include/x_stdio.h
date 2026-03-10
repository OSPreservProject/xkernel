/* 
 * x_stdio.h
 *
 * x-kernel v3.3
 *
 * Original Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 * Modifications Copyright (c) 1993 Massachusetts Board of Regents
 *
 * $Log: x_stdio.h,v $
 * Revision 1.2  1996/01/30 20:51:19  slm
 * Updated copyright and version.
 *
 * Revision 1.1  1995/07/29  02:40:49  slm
 * Initial revision
 *
 * Revision 1.1.1.1  1994/11/12  19:10:50  hkaram
 * New branch
 *
 * Revision 1.1  1993/11/13  00:45:41  menze
 * Original version from UMass
 *
 * 1.1.1.1
 * 1993/06/09 00:48:15
 */

#ifndef x_stdio_h
#define x_stdio_h

#include <stdio.h>

int	_flsbuf();
int	_filbuf();

#endif /* ! x_stdio_h */

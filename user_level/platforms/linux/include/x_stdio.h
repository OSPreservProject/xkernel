/* 
 * x_stdio.h
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990  Arizona Board of Regents,1996
 *
 * $RCSfile: x_stdio.h,v $
 * $Revision: 1.1 $
 * $Date: 1997/01/28 22:39:17 $
 *
 * HISTORY
 * $Log: x_stdio.h,v $
 * Revision 1.1  1997/01/28 22:39:17  rrp
 * Initial revision
 *
 * Revision 1.3  1996/01/30  21:03:30  slm
 * Updated copyright and version.
 *
 * Revision 1.1  1994/10/26  20:17:36  hkaram
 * Initial revision
 */

#ifndef x_stdio_h
#define x_stdio_h

#ifndef XKMACHKERNEL

#include <stdio.h>

#ifdef __STDC__

void	setbuf( FILE *, char * );
int	_flsbuf( unsigned int, FILE *);
int	_filbuf( FILE * );


#else 

int	fclose();
int	fflush();
int	fprintf();
int	fscanf();
int	printf();
int	sscanf();
void	setbuf();

#endif

#endif ! XKMACHKERNEL

#endif ! x_stdio_h

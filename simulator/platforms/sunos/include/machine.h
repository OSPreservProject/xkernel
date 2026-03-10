/* 
 * machine.h
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 * $Revision: 1.2 $
 * $Date: 1996/02/01 15:24:25 $
 * 
 * HISTORY 
 * $Log: machine.h,v $
 * Revision 1.2  1996/02/01 15:24:25  slm
 * Updated copyright and version.
 *
 * Revision 1.1  1995/07/28  22:49:20  slm
 * Initial revision
 *
 * Revision 1.1  1994/10/26  20:36:21  hkaram
 * Initial revision
 */

#ifndef machine_h
#define machine_h

#ifdef __STDC__

void	cancelSignalHandler( int );
void	init_clock();
void	installSignalHandler( int, int (*)(), VOID * );

#endif

#endif machine_h

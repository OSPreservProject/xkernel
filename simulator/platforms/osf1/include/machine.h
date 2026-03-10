/* 
 * machine.h
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 * $Revision: 1.3 $
 * $Date: 1996/02/01 15:18:54 $
 * 
 * HISTORY 
 * $Log: machine.h,v $
 * Revision 1.3  1996/02/01 15:18:54  slm
 * Updated copyright and version.
 *
 * Revision 1.2  1995/08/28  16:12:46  acb
 * Initial revision for x3.3
 *
 * Revision 1.1  1994/10/26  20:17:36  hkaram
 * Initial revision
 */

#ifndef machine_h
#define machine_h

#ifdef __STDC__

void	cancelSignalHandler( int );
void	init_clock( long );
void	installSignalHandler( int, int (*)(), VOID * );

#endif

#endif machine_h

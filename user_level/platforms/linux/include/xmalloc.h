/*
 * @COPYRIGHT@
 * 
 * x-kernel v3.3
 * 
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 * 
 * @COPYRIGHT@
 *
 * $RCSfile: xmalloc.h,v $
 *
 * HISTORY
 * $Log: xmalloc.h,v $
 * Revision 1.1  1997/01/28 22:42:00  rrp
 * Initial revision
 *
 * Revision 1.3  1996/01/30  21:03:30  slm
 * Updated copyright and version.
 *
 * Revision 1.2.1.2  1994/11/22  23:36:49  hkaram
 * Added xRealloc
 *
 * Revision 1.2.1.1  1994/10/26  00:03:17  hkaram
 * New branch
 *
 * Revision 1.2  1994/06/11  00:02:22  menze
 * Added copyright notice
 *
 * Revision 1.1  1994/05/15  00:26:43  davidm
 * Initial revision
 */
#ifndef xmalloc_h
#define xmalloc_h

extern  char *  xMalloc( unsigned );
extern  char *  xRealloc( char *, unsigned );
extern  void    xFree( char * );
extern  void    xMallocInit( void );


#endif /* xmalloc_h */

/*
 * $RCSfile: compose_sunos.h,v $
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 * $Log: compose_sunos.h,v $
 * Revision 1.3  1996/01/27 00:13:01  slm
 * Updated copyright and version.
 *
 * Revision 1.2  1995/10/17  15:42:24  slm
 * Moved system prototypes from .c files.
 *
 * Revision 1.1  1995/07/29  03:08:13  slm
 * Initial revision
 *
 * Revision 1.8  1994/02/05  00:10:13  menze
 *   [ 1994/01/04          menze ]
 *   Includes stdio.h instead of explicit prototypes
 */

#include <string.h>
#include <unistd.h>
#include <strings.h>
#include <sys/types.h>
#include <sys/dir.h>
#include <stdio.h>
#define DIRENT direct
#include <sys/stat.h>

#ifdef __STDC__

int 	lstat( char *path, struct stat *buf );
char	toupper( char );
int	getopt( int, char **, char *);

/* 
 * System prototypes
 */
void	perror( char * );
int	printf();
int	bzero( char *, int );
int	_flsbuf();
int	_filbuf();
void	exit( int );
int	fclose( FILE * );

#endif __STDC__

/* 
 * System prototypes
 */
#if defined(__STDC__) && defined(XK_NEEDS_SYSTEM_PROTOTYPES)

int	system( char * );
char *	mktemp( char * );
int	getopt( int, char **, char * );
void *	malloc( unsigned );

#endif /* __STDC__ && XK_NEEDS_SYSTEM_PROTOTYPES */

/* 
 * $RCSfile: xk_assert.h,v $
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 * $Log: xk_assert.h,v $
 * Revision 1.3  1996/01/30 21:03:30  slm
 * Updated copyright and version.
 *
 * Revision 1.10.1.1  1994/10/27  22:23:23  hkaram
 * New branch
 *
 * Revision 1.10  1994/02/05  00:06:30  menze
 *   [ 1994/01/27          menze ]
 *   Renamed to xk_assert.h to avoid conflicts
 */

#ifndef xk_assert_h
#define xk_assert_h

#include <stdio.h>

#ifdef __STDC__

extern void abort(void);

#else

extern void abort();

#endif

#define PRINT(A,B,C) fprintf(stderr, (A), (B), (C))
extern char assertMessage[];

# ifdef lint
   extern int assert__x_;
#  define xAssert(ex) (assert__x_ = (ex), assert__x_ = assert__x_ )
#  define _xAssert(ex)(assert__x_ = (ex), assert__x_ = assert__x_ )
# else
#  ifdef XK_DEBUG
#   define _xAssert(ex) ((ex) ? 1 : (PRINT(assertMessage, __FILE__, __LINE__), abort()))
#   define xAssert(ex)  ((ex) ? 1 : (PRINT(assertMessage, __FILE__, __LINE__), abort()))
#  else
#   define _xAssert(ex) {}
#   define xAssert(ex) {}
#  endif XK_DEBUG
# endif lint
#endif /* xk_assert_h */

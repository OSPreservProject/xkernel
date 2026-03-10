/*
 *  gethost.h
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 *   prototype for xkernel version of gethostbyname
 */

#ifdef __STDC__
XkReturn xk_gethostbyname(char *, IPhost *);
#else
XkReturn xk_gethostbyname();
#endif

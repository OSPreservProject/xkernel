/*     
 * $RCSfile: xk_arch.h,v $
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 * HISTORY
 * $Log: xk_arch.h,v $
 * Revision 1.2  1996/02/01 15:24:48  slm
 * Updated copyright and version.
 *
 * Revision 1.1  1995/07/28  22:50:04  slm
 * Initial revision
 *
 * Revision 1.1  1994/10/26  20:36:46  hkaram
 * Initial revision
 */

/*
 * for use when length matters (e.g., protocol header fields).
 */
#define xk_int8		char
#define xk_int16	short
#define xk_int32	int
#define XK_INT32_HEX_FORMAT	"%x"
#define XK_INT32_DEC_FORMAT	"%d"

#define xk_u_int8	unsigned char
#define xk_u_int16	unsigned short
#define xk_u_int32	unsigned int

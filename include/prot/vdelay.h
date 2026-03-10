/* 
 * $RCSfile: vdelay.h,v $
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1993,1991,1990,1996  Arizona Board of Regents
 *
 * $Revision: 1.1 $
 * $Date: 1996/06/14 23:52:10 $
 */

#ifndef vdelay_h
#define vdelay_h
   
#  ifdef __STDC__

void	vdelay_init(Protl);

#  endif

#define VDELAY_GETDELAY		(VDELAY_CTL * MAXOPS + 0)
#define VDELAY_SETDELAY		(VDELAY_CTL * MAXOPS + 1)

#endif /* ! vdelay_h */

/*
 * DO NOT MODIFY THIS FILE.  IT IS AUTOMATICALLY GENERATED
 * BY THE TCPLIBGEN PROGRAMS.  ALL CHANGES HERE WILL BE DELETED.
*/

/*
 * Copyright (c) 1991 University of Southern California.
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms are permitted
 * provided that the above copyright notice and this paragraph are
 * duplicated in all such forms and that any documentation,
 * advertising materials, and other materials related to such
 * distribution and use acknowledge that the software was developed
 * by the University of Southern California. The name of the University 
 * may not be used to endorse or promote products derived from this 
 * software without specific prior written permission.
 * THIS SOFTWARE IS PROVIDED ``AS IS'' AND WITHOUT ANY EXPRESS OR
 * IMPLIED WARRANTIES, INCLUDING, WITHOUT LIMITATION, THE IMPLIED
 * WARRANTIES OF MERCHANTIBILITY AND FITNESS FOR A PARTICULAR PURPOSE.
 *
*/

#include "tcplib.h"
#include "ftp.h"

int
ftp_nitems(rstate)
  unsigned short *rstate;
{
  return ((int) tcplib(rstate, &ftp_histmap[lookup(ftp_histmap, "nitems")], nitems));
}

int
ftp_itemsize(rstate)
  unsigned short *rstate;
{
  return ((int) tcplib(rstate, &ftp_histmap[lookup(ftp_histmap, "itemsize")], itemsize));
}

int
ftp_ctlsize(rstate)
  unsigned short *rstate;
{
  return ((int) tcplib(rstate, &ftp_histmap[lookup(ftp_histmap, "ctlsize")], ctlsize));
}

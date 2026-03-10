#
# sim Makefile
#
# x-kernel v3.3
#
# Copyright (c) 1996,1993,1991,1990  Arizona Board of Regents
#
# $Log: Makefile,v $
# Revision 1.4  1996/06/14  20:19:54  slm
# Removed reference to red.c.
#
# Revision 1.3  1996/06/03  23:09:17  slm
# Updated version & copyright.
#
# Revision 1.2  1995/08/28  16:18:40  acb
# Initial revision for x3.3
#
# Revision 1.1  1994/11/22  21:45:43  hkaram
# Initial revision
#

DIRS = ethd
FILES = evtrace fcfs sc sim sim_init sim_net sim_util red

TMP_INCLUDES := -I../protocols/eth -I../../protocols/arp -I../protocols/ip

XRT=../..
# if your compiler requires it, add .a extension to library name here
LIB=libSim_$(HOW)

include $(MAKE_INCLUDE)/Makefile.lib

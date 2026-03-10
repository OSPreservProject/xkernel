#
# pi Makefile
#
# x-kernel v3.3
#
# Copyright (c) 1996,1993,1991,1990  Arizona Board of Regents
#
# $Log: Makefile,v $
# Revision 1.4  1996/06/05 16:41:19  slm
# Added msg to FILES, so it's not special cased for the simulator.
#
# Revision 1.3  1996/06/03  18:32:54  slm
# Updated version & copyright.
#
# Revision 1.2  1996/01/29  19:33:57  slm
# Minor changes.
#
# Revision 1.1  1995/07/28  21:42:32  slm
# Initial revision
#
# Revision 1.24.2.3  1994/12/02  17:45:05  hkaram
# datatrace is not complied for stand alone
#
# Revision 1.24.2.2  1994/11/22  20:54:46  hkaram
# Removed rwlock and added datatrace
#
# Revision 1.24.2.1  1994/11/01  22:29:48  hkaram
# New branch
#
# Revision 1.24  1994/02/05  00:07:44  menze
#   [ 1994/01/13          menze ]
#   Added ook directory
#
# Revision 1.23  1994/01/11  19:20:23  menze
#   [ 1994/01/10          menze ]
#   Removed OBJECTFILE declaration
#

DIRS  = idmap ook
FILES = event_monitor hostbyname hoststr list msg netmask ocsum part prottbl \
	prottbl_parse romopt sessn_gc upi upi_defaults xk_debug

ifneq ($(XK_TYPE), SA)
DIRS += datatrace
endif

XRT=..
# if your compiler requires it, add .a extension to library name here
LIB=libPi_$(HOW)

include $(MAKE_INCLUDE)/Makefile.lib

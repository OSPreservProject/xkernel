#
# user_level/protocols Makefile
# $RCSfile: Makefile,v $
#
# x-kernel v3.3
#
# Copyright (c) 1996,1993,1991,1990  Arizona Board of Regents
#
# $Log: Makefile,v $
# Revision 1.3  1996/06/03  23:13:27  slm
# Updated version & copyright.
#
# Revision 1.2  1996/01/31  16:37:58  slm
# Cosmetic changes.
#
# Revision 1.1  1995/07/29  03:05:07  slm
# Initial revision
#
# Revision 1.1  1995/07/29  03:05:07  slm
# Initial revision
#
# Revision 1.1  1994/11/22  23:08:12  hkaram
# Initial revision

FILES =
DIRS =

ifeq ($(XPLATFORM),solaris)
   DIRS := $(filter-out sunrpc sendauth, $(DIRS))
endif

# The dhkx is temporary

ifeq ($(XPLATFORM),scout)
   DIRS := $(filter-out bind keym dhkx sendauth pmap sunrpc, $(DIRS))
endif

ifeq ($(XPLATFORM),paragon)
   DIRS := btcp
endif

XRT=../..

# if necessary for your compiler, add .a extension for libProt here
LIB=libULProt_$(HOW)

include $(MAKE_INCLUDE)/Makefile.lib

#
# prottbldump makefile
#
# x-kernel v3.3
#
# Copyright (c) 1996,1993,1991,1990  Arizona Board of Regents
#
# $Log: Makefile,v $
# Revision 1.3  1996/06/03  23:35:04  slm
# Updated version & copyright.
#
# Revision 1.2  1996/01/27  00:17:32  slm
# Added OBJS to directory, commented DEST_BIN_DIR and
# added XK_NO_LIBRARIES.
#
# Revision 1.1  1995/07/29  03:11:13  slm
# Initial revision
#
# Revision 1.1  1994/11/14  16:45:22  hkaram
# Initial revision
#
# Revision 1.13.1.1  1994/06/08  21:54:36  menze
# Added a kludge so the alpha build will pick up the right include files
#
# Revision 1.13  1994/01/27  16:42:30  menze
#   [ 1994/01/04          menze ]
#   Utility programs are now built from an xkernel build directory.
#

PGM := extrace
FILES := extrace pt

TMP_INCLUDES := -I$(XRT)/pi \
		-I$(XRT)/simulator/include

ifeq ($(XPLATFORM),osf1)
TMP_INCLUDES := -I$(XRT)/osf1/include $(TMP_INCLUDES)
endif

HOW := $(XK_TYPE)-$(XPLATFORM)-$(MACHINE)

#DEST_BIN_DIR = $(ABSOLUTE_XRT)/bin/OBJS/$(HOW)

EXT_HOW := $(XK_TYPE)-$(HOWTOCOMPILE)-$(XPLATFORM)-$(MACHINE)
EXT_OBJ := \
	$(XRT)/pi/datatrace/OBJS/$(EXT_HOW)/datatrace_ext.o \
	-lm

XK_NO_LIBRARIES = xk_no_libraries

include $(XRT)/makefiles/Makefile.common

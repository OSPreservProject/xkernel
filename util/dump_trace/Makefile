#
# dump_trace makefile
#
# x-kernel v3.3
#
# Copyright (c) 1996,1993,1991,1990  Arizona Board of Regents
#
# $Log: Makefile,v $
# Revision 1.5  1996/06/14 21:39:04  slm
# Merged in brakmo's changes.
#
# Revision 1.4  1996/06/03  23:34:35  slm
# Updated version & copyright.
#
# Revision 1.3  1996/01/27  00:14:55  slm
# Added XK_NO_LIBRARIES.
#
# Revision 1.2  1995/10/17  15:49:10  slm
# Create .o files in OBJS directories.
#
# Revision 1.1  1995/07/29  03:10:26  slm
# Initial revision
#
# Revision 1.1  1994/11/14  16:44:49  hkaram
# Initial revision
#

PGM := dump_trace
FILES := dump_trace

TMP_INCLUDES := -I$(XRT)/pi \
		-I$(XRT)/simulator/protocols/include

ifeq ($(XPLATFORM),osf1)
TMP_INCLUDES := -I$(XRT)/osf1/include $(TMP_INCLUDES)
endif

HOW := $(XK_TYPE)-$(XPLATFORM)-$(MACHINE)

EXT_HOW := $(XK_TYPE)-$(HOWTOCOMPILE)-$(XPLATFORM)-$(MACHINE)
EXT_OBJ := $(XRT)/pi/datatrace/OBJS/$(EXT_HOW)/datatrace_ext.o -lm

XK_NO_LIBRARIES = xk_no_libraries

include $(XRT)/makefiles/Makefile.common

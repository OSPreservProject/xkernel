#
# $RCSfile: Makefile,v $
#
# x-kernel v3.3
#
# Copyright (c) 1996,1993,1991,1990  Arizona Board of Regents
#
# $Revision: 1.3 $
# $Date: 1996/06/03 23:21:57 $
#

DIRS = 
FILES = alloc event inputProcess machine process init redefines time trace utils

default: OBJS/$(HOW)/machine.o OBJS/$(HOW)/process.o def

# files which must be compiled with cc instead of gcc
OBJS/$(HOW)/machine.o OBJS/$(HOW)/process.o : OBJS/$(HOW)/%.o : %.c
	@if [ ! -d OBJS/$(HOW) ] ; then                          \
	    if [ ! -d OBJS ] ; then                              \
	        mkdir OBJS ;                                     \
	    fi ;                                                 \
	    mkdir OBJS/$(HOW) ;                                  \
	fi ;                                                     \
	echo $(REALCC) -c $(BUILD_CFLAGS) $(CPPFLAGS) -o $@ $< ; \
	$(REALCC) -c $(BUILD_CFLAGS) $(CPPFLAGS) -o $@ $<

include $(MAKE_INCLUDE)/Makefile.common

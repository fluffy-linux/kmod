include Kbuild
MODULES_KO := $(obj-m:.o=.ko)

default: modules

%.ko: %.c
	$(CC) -Iinclude -DKBUILD_MODNAME='"$(subst -,_,$*)"' -O2 -fno-common -c -o $@ $<

modules: $(MODULES_KO)

clean:
	rm -f *.ko *.o

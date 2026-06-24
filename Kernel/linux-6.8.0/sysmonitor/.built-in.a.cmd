savedcmd_sysmonitor/built-in.a := rm -f sysmonitor/built-in.a;  printf "sysmonitor/%s " sysmonitor.o | xargs ar cDPrST sysmonitor/built-in.a

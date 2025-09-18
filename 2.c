/*
============================================================================
Name : 2.c
Author : Rahul Dubey
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory.

Date: 4th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>

int main()
{
	while (1)
	{
	}
	return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 2.c 
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out &
[1] 13795
rahul@Excalibur:~/Desktop/handson/list1$ cd /proc/13975
bash: cd: /proc/13975: No such file or directory
rahul@Excalibur:~/Desktop/handson/list1$ cd /proc/13795
rahul@Excalibur:/proc/13795$ ls -h
arch_status         cpuset             latency     ns             sched         syscall
attr                cwd                limits      numa_maps      schedstat     task
autogroup           environ            loginuid    oom_adj        sessionid     timens_offsets
auxv                exe                map_files   oom_score      setgroups     timers
cgroup              fd                 maps        oom_score_adj  smaps         timerslack_ns
clear_refs          fdinfo             mem         pagemap        smaps_rollup  uid_map
cmdline             gid_map            mountinfo   patch_state    stack         wchan
comm                io                 mounts      personality    stat
coredump_filter     ksm_merging_pages  mountstats  projid_map     statm
cpu_resctrl_groups  ksm_stat           net         root           status
*/
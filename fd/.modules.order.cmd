cmd_/home/cybersyn/unix_system/fd/modules.order := {   echo /home/cybersyn/unix_system/fd/./fd.ko; :; } | awk '!x[$$0]++' - > /home/cybersyn/unix_system/fd/modules.order

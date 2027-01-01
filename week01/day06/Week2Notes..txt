1. Linux Permission:
    There Are three Types of Files Permission.
    read -> r -> with code of 4.
    write -> w -> with Code of 2.
    execute -> x -> with Code of 1.

    eg:
    Real terminal Output for scratch.cpp file.
    -rw-r--r-- 1 ganesh_gupta ganesh_gupta 1267 Dec 30 15:32 scratch.cpp
    Here,
    • 1st character (-) indicates the file type (- = regular file, d = directory, l = symbolic link).
    • Characters 2–4 (rw-) show permissions for the owner (user).
    • Characters 5–7 (r--) show permissions for the group.
    • Characters 8–10 (r--) show permissions for others (everyone else).

    Important Terminologies:
    Owner can read, write and execute.
    Whereas, group can only Able to read and execute.
    and others can only read.

    However, We can Change the permission Using chmod cmd:
    For eg: Our scratch.cpp only see read and write not execute. So, After Writting "chmod +x scratch.cpp". adds the Execute Permission.
    -rwxr-xr-x 1 ganesh_gupta ganesh_gupta 1267 Dec 30 15:32 scratch.cpp

    Path:
    1. echo $PATH displays the value of the PATH environment variable.
    2. PATH contains multiple directory locations.
    3. Linux searches these directories to find executable commands.
    4. When you type ls or g++, Linux looks in these locations to run them.
    5. It does not execute anything; it only displays the search locations.
    Real Terminal Output Summary:
    /usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin:/usr/games:/usr/local/games:/usr/lib/wsl/lib:/mnt/c/Program Files/WindowsApps/MicrosoftCorporationII.WindowsSubsystemForLinux_2.7....:/snap/bin

    uniq -c needs sort.    
    cause, it is used to Count same lines/words which are Adjacent to each other.

    
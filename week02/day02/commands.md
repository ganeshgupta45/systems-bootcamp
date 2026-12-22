# Day 2 – Linux Permissions and Bash

Step 1 – Read permissions

Prediction
... only read and write 

command
cd ~/lab
touch secret.txt
ls -l secret.txt

Actual Output
...-rw-r--r-- 1 ganesh_gupta ganesh_gupta 0 Dec 21 16:20 secret.txt

Explanation
...The owner can read and write the file, while the group and others can only read it.

Step 2 – Change permissions

chmod 600
Prediction: chmod 600 secret.txt means only the owner can read and write the file. Group and others have no permissions.
Actual Output: -rw------- 1 ganesh_gupta ganesh_gupta 0 Dec 21 16:20 secret.txt

chmod 644
Prediction: means owner can read write and rest can read only.
Actual Output: -rw-r--r-- 1 ganesh_gupta ganesh_gupta 0 Dec 21 16:20 secret.txt

Step 3 – Execute permission

Before chmod +x
Prediction: Permission Denied cause file was only for read and write not execute
Actual Error: -bash: ./hello.sh: Permission denied
output: it runs
code: printf '#!/bin/bash\necho "it runs"\n' > hello.sh
./hello.sh

After chmod +x
Actual Output: -rwxr-xr-x 1 ganesh_gupta ganesh_gupta 27 Dec 21 16:26 hello.sh

Step 4 – Environment and PATH

echo $HOME
Actual Output: /home/ganesh_gupta

which g++
Prdiction: Where g++ is in bin And if it waren't there just command not found msg will appear.
Actual Output: /usr/bin/g++
Explanation: PATH is an ordered, colon-separated list of directories that the shell searches, in order, to find and execute a command typed by the user.

echo $PATH
Actual Output: /usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin:/usr/games:/usr/local/games:/usr/lib/wsl/lib:/mnt/c/Program Files/WindowsApps/MicrosoftCorporationII.WindowsSubsystemForLinux_2...

GREETING
Actual Output: hello 
Explanation: cause by writting export GREETING=hello.

Step 5 – Bash script  
for 2 Argument and find Apple exits:

Test 1 – No argument
predictions: Usage message because the required filename is missing.
Actual Output: Usage: ./count_lines.sh <filename> [search_word]
Exit Status: 1

Test 2 – Missing file
predictions: Error because the specified file doesn't exist.
Actual Output: Error: File does not exist or is not a regular file.
Exit Status: 1

Test 3 – Existing file
predictions: Should display the total number of lines.
Actual Output: 
Number of lines: 6
Lines containing 'Apple': 0
Exit Status: 0

Test 4 – Directory
predictions: Error because a directory is not a regular file.
Actual Output: Error: File does not exist or is not a regular file.
Exit Status: 1
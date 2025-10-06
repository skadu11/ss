Q.2 Start Raspberry Pi and Execute various Linux commands in command terminal window: ls,
cd, touch, mv, rm, man, mkdir, rmdir, tar, gzip, cat, more, less, ps, sudo, cron, chown, chgrp,
pingetc.
Step 1: Start Raspberry Pi
1. Power on the Raspberry Pi.
2. Make sure it is connected to a monitor, keyboard, and mouse. Alternatively, you can
connect to the Raspberry Pi using SSH if it is connected to your local network.
Step 2: Open the Command Terminal
Once the Raspberry Pi boots up:
 If you're using a GUI interface, open the Terminal by clicking on the Terminal icon or
pressing Ctrl + Alt + T.
 If you're using SSH, open your SSH client (e.g., PuTTY) and connect to your Raspberry
Pi by using its IP address and login credentials.
Step 3: Execute the Various Linux Commands
Here is a list of common Linux commands and their usage. Execute these commands one by
one in the terminal window.
1. ls – List directory contents
bash
Copy code
ls
This will list all the files and directories in the current working directory.
2. cd – Change directory
bash
Copy code
cd /path/to/directory
Use this command to navigate to a different directory. Replace /path/to/directory with the
actual path.
3. touch – Create an empty file
bash
Copy code
touch myfile.txt
This will create a new empty file called myfile.txt in the current directory.
4. mv – Move or rename files
bash
Copy code
mv myfile.txt /path/to/new/directory
This will move the file myfile.txt to the new directory. You can also use this command to
rename files:
bash
Copy code
mv oldname.txt newname.txt
5. rm – Remove files or directories
bash
Copy code
rm myfile.txt
This will delete the file myfile.txt.
To delete a directory (and its contents):
bash
Copy code
rm -r mydirectory
6. man – View manual for commands
bash
Copy code
man ls
This will display the manual page for the ls command. You can exit the manual by pressing q.
7. mkdir – Create a directory
bash
Copy code
mkdir mydirectory
This will create a new directory called mydirectory.
8. rmdir – Remove an empty directory
bash
Copy code
rmdir mydirectory
This will remove an empty directory called mydirectory.
9. tar – Archive files
bash
Copy code
tar -cvf archive.tar directory
This will create an archive called archive.tar of the specified directory. The options used:
 -c: Create a new archive.
 -v: Verbose mode (shows files being archived).
 -f: Specifies the archive file name.
To extract the archive:
bash
Copy code
tar -xvf archive.tar
10. gzip – Compress files
bash
Copy code
gzip myfile.txt
This will compress the file myfile.txt into myfile.txt.gz.
To decompress a .gz file:
bash
Copy code
gzip -d myfile.txt.gz
11. cat – Concatenate and display file content
bash
Copy code
cat myfile.txt
This will display the contents of myfile.txt on the terminal.
12. more – View file contents page by page
bash
Copy code
more myfile.txt
This will allow you to view the contents of myfile.txt one page at a time.
13. less – View file contents interactively
bash
Copy code
less myfile.txt
This is similar to more, but allows you to scroll up and down interactively.
14. ps – Display running processes
bash
Copy code
ps aux
This will show a list of all running processes. ps aux displays all processes, including those
from other users.
15. sudo – Execute commands with root privileges
bash
Copy code
sudo apt update
This command updates the package list on your Raspberry Pi. sudo is used to execute commands
with elevated privileges.
16. cron – Schedule tasks to run at specified times
bash
Copy code
crontab -e
This will open the cron jobs editor. You can use it to schedule tasks to run at specific times. A
cron job entry might look like this:
bash
Copy code
0 5 * * * /path/to/script.sh
This would run /path/to/script.sh every day at 5:00 AM.
17. chown – Change file owner and group
bash
Copy code
sudo chown pi:pi myfile.txt
This will change the owner and group of myfile.txt to pi.
18. chgrp – Change group ownership
bash
Copy code
sudo chgrp pi myfile.txt
This will change the group ownership of myfile.txt to pi.
19. ping – Send ICMP Echo Request
bash
Copy code
ping google.com
This will send a ping request to google.com to check the network connectivity. To stop the ping
process, press Ctrl+C.
20. etc – Directory for configuration files
In Linux, /etc is a directory that holds configuration files for the system. You can list files
in /etc with:
bash
Copy code
ls /etc
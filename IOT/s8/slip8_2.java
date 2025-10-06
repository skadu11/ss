Q.2 Start Raspberry Pi and execute various Linux commands in command terminal
window:
ls, cd, touch, mv, rm, man, mkdir, rmdir, tar, gzip, cat, more, less, ps,
sudo, cron, chown,
chgrp, pingetc.
Step 1: Power on and Set Up the Raspberry Pi
1. Connect the Raspberry Pi to a monitor, keyboard, and mouse.
2. Insert the microSD card with Raspberry Pi OS (or another Linux OS) installed.
3. Power on the Raspberry Pi by connecting it to a power source.
Once booted, log into the Raspberry Pi desktop environment or terminal.
Step 2: Open the Terminal
 Open the terminal application from the desktop or press Ctrl + Alt + T.
Step 3: Execute Common Linux Commands
You can try executing the following commands, which are commonly used for file and system
management in Linux. Here’s a brief explanation and example usage of each:
1. ls - List files and directories in the current directory.
bash
Copy code
ls
ls -la # List all files with details
2. cd - Change the directory.
bash
Copy code
cd /home/pi # Navigate to the /home/pi directory
cd .. # Move up one directory
3. touch - Create a new, empty file.
bash
Copy code
touch example.txt
4. mv - Move or rename a file or directory.
bash
Copy code
mv example.txt new_example.txt # Rename
mv new_example.txt /home/pi/Documents # Move to another directory
5. rm - Remove files or directories.
bash
Copy code
rm new_example.txt # Remove a file
rm -r /home/pi/Documents/old_folder # Remove a directory and its
contents
6. man - Display the manual for a command.
bash
Copy code
man ls # Show manual for ls command
7. mkdir - Create a new directory.
bash
Copy code
mkdir new_folder
8. rmdir - Remove an empty directory.
bash
Copy code
rmdir new_folder
9. tar - Archive files.
bash
Copy code
tar -cvf archive.tar /home/pi/Documents # Create an archive
tar -xvf archive.tar # Extract the archive
10. gzip - Compress a file with gzip.
bash
Copy code
gzip archive.tar # Compress the file
gunzip archive.tar.gz # Decompress the file
11. cat - Display contents of a file.
bash
Copy code
cat example.txt
12. more and less - Display file contents page by page.
bash
Copy code
more example.txt
less example.txt
13. ps - Display currently running processes.
bash
Copy code
ps aux # Show all processes
14. sudo - Execute a command with superuser privileges.
bash
Copy code
sudo apt update # Update package lists as root
15. cron - Schedule recurring tasks (edit with crontab).
bash
Copy code
crontab -e # Edit crontab to schedule a task
16. chown - Change ownership of a file or directory.
bash
Copy code
sudo chown pi:pi example.txt # Change owner to user 'pi'
17. chgrp - Change the group ownership of a file or directory.
bash
Copy code
sudo chgrp staff example.txt # Change group to 'staff'
18. ping - Check network connectivity.
bash
Copy code
ping google.com # Ping Google to check internet connection
Tips for Running Commands
 Run man <command> to learn more about each command and its options.
 Use sudo carefully as it grants administrator privileges.
 Practice with caution when using commands like rm, chown, or chmod, as they can alter
system files.
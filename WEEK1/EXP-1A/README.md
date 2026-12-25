  # OSLAB-5X9
It is an operating system lab
# Experiment 1(a): Practicing Basic UNIX Commands

## Aim
To practice basic UNIX commands.

## 1. GENERAL COMMANDS

```bash
# 1. Display current date and time
date
```

# Output:
![Date](images/date.png)

```bash
# 2. Display date only
date +%D
```
# Output:
![Date](images/dateD.png)

```bash
# 3. Display time only
date +%T
```

# Output:
![Time](images/dateT.png)

```bash
# 4. Display year
date +%Y
```

# Output:
![Year](images/dateY.png)

```bash
# 5. Display hour
date +%H
```

# Output:
![Hour](images/dateH.png)

```bash
# 6. Display current month calendar
cal
```

# Output:
![Calendar](images/calculator.png)

```bash
# 7. Display calendar of a year
cal 2026
```

# Output:
![Year Calendar](images/calyear.png)

```bash
# 8. Display calendar of a specific month and year
cal 12 2026
```

# Output:
![Month Calendar](images/calmonyear.png)

```bash
# 9. Display all logged-in users
who
```

# Output:
![Who](images/who.png)

```bash
# 10. Display current user details
who am i
```

# Output:
![Who Am I](images/whoami.png)

```bash
# 11. Display terminal name
tty
```
# Output:
![TTY](images/tty.png)

```bash
# 12. Display operating system
uname
```

# Output:
![Uname](images/uname.png)

```bash
# 13. Display kernel version
uname -r
```

# Output:
![Kernel Version](images/uname%20-r.png)

```bash
# 14. Display node name
uname -n
```

# Output:
![Node Name](images/uname%20-n.png)

```bash
# 15. Display given text
echo "Hello World"
```

# Output:
![Echo](images/echotxt.png)

```bash
# 16. Display home directory
echo $HOME
```

# Output:
![Home](images/echohome.png)

```bash
# 17. Basic calculator
bc
```

# Output:
![Calculator](images/bc.png)

```bash
# 18. Print a file
lp file1
```

# Output:
![LP](images/lpfile.png)

```bash
# 19. Display manual of a command
man ls
```

# Output:
![Manual](images/man%20ls.png)

```bash
# 20. Display command history
history
```

# Output:
![History](images/history.png)

```bash
# 21. Exit
exit
```

# Output:
![Exit](images/exit.png)
```

## 2. DIRECTORY COMMANDS

```bash
# 22. Display present working directory
pwd
```

# Output:
![PWD](images/pwd,mkdir.png)

```bash
# 23. Create a directory
mkdir dir
```

# Output:
![Mkdir](images/pwd,mkdir.png)

```bash
# 24. Create multiple directories
mkdir dir1 dir2
```

# Output:
![Multiple Directories](images/mkdirdir1.png)

```bash
# 25. Change directory
cd subdir
```

# Output:
![CD](images/cd%20dir1.png)

```bash
# 26. Switch to home directory
cd
```

# Output:
![Home Directory](images/cd.png)

```bash
# 27. Switch to root directory
cd /
```

# Output:
![Root Directory](images/cdslash.png)

```bash
# 28. Move to parent directory
cd ..
```

# Output:
![Parent Directory](images/cd...png)

```bash
# 29. Remove empty directory
rmdir subdir
```

# Output:
![Rmdir](images/rmdir.png)
```
## 3. FILE COMMANDS

```bash
# 30. Create a file with contents
cat > file1
```

# Output:
![Create File](images/cat%20filename.png)

```bash
# 31. Display file contents
cat file1
```

# Output:
![Display File](images/cat%20display.png)

```bash
# 32. Append contents to a file
cat >> file1
```

# Output:
![Append File](images/cat%20append.png)

```bash
# 33. Copy a file
cp file1 file2
```
```bash
# 34. Copy with confirmation
cp -i file1 file2
```
```bash
# 35. Copy directory recursively
cp -r dir1 dir2
```
```bash
# 36. Rename a file
mv file1 file2
```
```bash
# 37. Move multiple files to a directory
mv f1 f2 f3 dir
```

```bash
# 38. Remove a file
rm file1
```
```bash
# 39. Remove all non-hidden files
rm *
```
```bash
# 40. Remove files and directories recursively
rm -r *
```
```bash
# 41. List files and directories
ls
```
```bash
# 42. Check a file or directory
ls file1
```
```bash
# 43. List files matching a pattern
ls name*
```
```bash
# 44. List hidden files
ls -a
```
```bash
# 45. List directory contents in columns
ls -x dir
```

```bash
# 46. Recursive listing
ls -R
```
```bash
# 47. Long listing
ls -l
```
```bash
# 48. Compare two files
cmp file1 file2
```
```bash
# 49. Count lines, words and bytes
wc file1
```
```bash
# 50. Change file permissions
chmod 740 file1
```
# Output:
![All File](images/filecommands.png)
![All File](images/filecommands1.png)

## Result
Thus, the basic UNIX commands were practiced and their outputs were verified successfully.

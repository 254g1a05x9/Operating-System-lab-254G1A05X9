# Experiment 1A: Basic UNIX Commands

## General Commands
```bash
# 1. Date and time
date
# 2. Date only
date +%D
# 3. Time only
date +%T
# 4. Year
date +%Y
# 5. Hour
date +%H
# 6. Current month calendar
cal
# 7. Year calendar
cal 2026
# 8. Month calendar
cal 12 2026
# 9. Logged in users
who
# 10. Current login details
who am i
# 11. Terminal name
tty
# 12. Operating system
uname
# 13. Kernel version
uname -r
# 14. Host name
uname -n
# 15. Print text
echo "hello"
# 16. Home directory
echo $HOME
# 17. Calculator
bc
# 18. Print a file
lp a.txt
# 19. Manual of a command
man ls
# 20. Command history
history
```

## Directory Commands
```bash
# 21. Present directory
pwd
# 22. Make a directory
mkdir dir1
# 23. Make two directories
mkdir dir2 dir3
# 24. Enter a directory
cd dir1
# 25. Go to home
cd
# 26. Go to root
cd /
# 27. Go to parent directory
cd ..
# 28. Remove empty directory
rmdir ~/practice/dir2
```

## File Commands
```bash
# 29. Create a file
cat > a.txt
# 30. Display a file
cat a.txt
# 31. Append to a file
cat >> a.txt
# 32. Copy a file
cp a.txt b.txt
# 33. Copy with warning
cp -i a.txt b.txt
# 34. Copy a directory
cp -r dir1 dir4
# 35. Rename a file
mv b.txt c.txt
# 36. Move files
mv a.txt c.txt dir3
# 37. List files
ls
# 38. List a directory
ls dir3
# 39. List by pattern
ls d*
# 40. List hidden files
ls -a
# 41. List across columns
ls -x dir3
# 42. List subdirectories
ls -R
# 43. Long listing
ls -l
# 44. Compare files
cmp dir3/a.txt dir3/c.txt
# 45. Word count
wc dir3/a.txt
# 46. Change permissions
chmod 740 dir3/a.txt
# 47. Delete a file
rm dir3/c.txt
# 48. Delete all files
rm ~/practice/*
# 49. Delete files and directories
rm -r ~/practice/*
# 50. Exit
exit
```

## Output

# Experiment 1A: Basic UNIX Commands
**Aim:** To practise basic UNIX commands.

## Output
```
$ date
Thu Dec 24 07:49:37 UTC 2026
$ date +%D
12/24/26
$ date +%T
07:49:37
$ date +%Y
2026
$ date +%H
07
$ cal
   December 2026      
Su Mo Tu We Th Fr Sa  
       1  2  3  4  5  
 6  7  8  9 10 11 12  
13 14 15 16 17 18 19  
20 21 22 23 24 25 26  
27 28 29 30 31        
                      
$ cal 2026
                            2026
      January               February               March          
Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  
             1  2  3   1  2  3  4  5  6  7   1  2  3  4  5  6  7  
 4  5  6  7  8  9 10   8  9 10 11 12 13 14   8  9 10 11 12 13 14  
11 12 13 14 15 16 17  15 16 17 18 19 20 21  15 16 17 18 19 20 21  
18 19 20 21 22 23 24  22 23 24 25 26 27 28  22 23 24 25 26 27 28  
25 26 27 28 29 30 31                        29 30 31              
                                                                  

       April                  May                   June          
Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  
          1  2  3  4                  1  2      1  2  3  4  5  6  
 5  6  7  8  9 10 11   3  4  5  6  7  8  9   7  8  9 10 11 12 13  
12 13 14 15 16 17 18  10 11 12 13 14 15 16  14 15 16 17 18 19 20  
19 20 21 22 23 24 25  17 18 19 20 21 22 23  21 22 23 24 25 26 27  
26 27 28 29 30        24 25 26 27 28 29 30  28 29 30              
                      31                                          

        July                 August              September        
Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  
          1  2  3  4                     1         1  2  3  4  5  
 5  6  7  8  9 10 11   2  3  4  5  6  7  8   6  7  8  9 10 11 12  
12 13 14 15 16 17 18   9 10 11 12 13 14 15  13 14 15 16 17 18 19  
19 20 21 22 23 24 25  16 17 18 19 20 21 22  20 21 22 23 24 25 26  
26 27 28 29 30 31     23 24 25 26 27 28 29  27 28 29 30           
                      30 31                                       

      October               November              December        
Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  Su Mo Tu We Th Fr Sa  
             1  2  3   1  2  3  4  5  6  7         1  2  3  4  5  
 4  5  6  7  8  9 10   8  9 10 11 12 13 14   6  7  8  9 10 11 12  
11 12 13 14 15 16 17  15 16 17 18 19 20 21  13 14 15 16 17 18 19  
18 19 20 21 22 23 24  22 23 24 25 26 27 28  20 21 22 23 24 25 26  
25 26 27 28 29 30 31  29 30                 27 28 29 30 31        
                                                                  
$ cal 12 2026
   December 2026      
Su Mo Tu We Th Fr Sa  
       1  2  3  4  5  
 6  7  8  9 10 11 12  
13 14 15 16 17 18 19  
20 21 22 23 24 25 26  
27 28 29 30 31        
                      
$ who
$ whoami
codespace
$ tty
/dev/pts/1
$ uname
Linux
$ uname -r
6.8.0-1073-azure
$ uname -n
codespaces-62136b
$ echo "hello"
hello
$ echo $HOME
/home/codespace
$ echo "2+3" | bc
5
$ pwd
/tmp/practice
$ mkdir dir1 dir2
$ ls
dir1
dir2
$ cd dir1
$ pwd
/tmp/practice/dir1
$ cd ..
$ rmdir dir2
$ echo "first line" > a.txt
$ cat a.txt
first line
$ echo "second line" >> a.txt
$ cat a.txt
first line
second line
$ cp a.txt b.txt
$ cp -r dir1 dir3
$ mv b.txt c.txt
$ ls
a.txt
c.txt
dir1
dir3
$ ls -a
.
..
a.txt
c.txt
dir1
dir3
$ ls -l
total 16
-rw-r--rw-  1 codespace codespace   23 Dec 24 07:49 a.txt
-rw-r--rw-  1 codespace codespace   23 Dec 24 07:49 c.txt
drwxr-xrw-+ 2 codespace codespace 4096 Dec 24 07:49 dir1
drwxr-xr--+ 2 codespace codespace 4096 Dec 24 07:49 dir3
$ ls -R
.:
a.txt
c.txt
dir1
dir3

./dir1:

./dir3:
$ cmp a.txt c.txt
$ wc a.txt
 2  4 23 a.txt
$ chmod 740 a.txt
$ ls -l a.txt
-rwxr----- 1 codespace codespace 23 Dec 24 07:49 a.txt
$ rm c.txt
$ ls
a.txt
dir1
dir3
```
![1](exp1a-1.png)
![2](exp1a-2.png)
![3](exp1a-3.png)

/*
** EPITECH PROJECT, 2021
** MY LS
** File description:
** MY LS
*/
#include <sys/types.h>
#include <sys/stat.h>
#include <stdint.h>
#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/sysmacros.h>
#include "include/my.h"
#include "include/bsprintf.h"

void print_name(char *argv[])
{
    int i = 0;
    int lock = 0;

    my_printf("%s", "Name: ");
    while (argv[1][i] != '\0') {
        if (argv[1][i] == '.')
            lock = 1;
        if (lock == 0)
            my_printf("%c", argv[1][i]);
        i++;
    }
    my_printf("%s", "\n");
}

int main(int argc, char *argv[])
{
    struct stat sb;

    if (argc != 2)
        return 84;
    if (lstat(argv[1], &sb) == -1)
        return 84;
    print_name(argv);
    my_printf("%s", "Type: ");
    switch (sb.st_mode & S_IFMT) {
    case S_IFBLK:  my_printf("%s", "block device\n");            break;
    case S_IFCHR:  my_printf("%s", "character device\n");        break;
    case S_IFDIR:  my_printf("%s", "directory\n");               break;
    case S_IFIFO:  my_printf("%s", "FIFO/pipe\n");               break;
    case S_IFLNK:  my_printf("%s", "l\n");                       break;
    case S_IFREG:  my_printf("%s", "f\n");                       break;
    case S_IFSOCK: my_printf("%s", "socket\n");                  break;
    default:       my_printf("%s", "unknown?\n");                break;
    }
    my_printf("%s %d %s", "Inode: ", (uintmax_t) sb.st_ino, "\n");
    my_printf("%s %d %s", "Hard Link: ", (uintmax_t) sb.st_nlink, "\n");
    my_printf("%s %d %s", "Size: ", (intmax_t) sb.st_size, "\n");
    my_printf("%s %d %s", "Allocated space: ", (intmax_t) sb.st_blocks, "\n");
    my_printf("%s %d %s", "UID: ", (uintmax_t) sb.st_uid, "\n");
    my_printf("%s %d %s", "GID: ", (uintmax_t) sb.st_gid, "\n");
    return 0;
}

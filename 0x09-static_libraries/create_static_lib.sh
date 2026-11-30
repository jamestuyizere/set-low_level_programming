#!/bin/bash
sources=(*.c)
gcc -c "${sources[@]}" || exit 1
rm -f liball.a
ar rcs liball.a "${sources[@]/%.c/.o}"

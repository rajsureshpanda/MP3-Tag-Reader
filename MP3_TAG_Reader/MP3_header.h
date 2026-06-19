#ifndef MP3_header_h
#define MP3_header_h
#include <stdio.h>
#include <string.h>
#include <stdlib.h>




//All used function prototypes.

int validate_args(int, char *[], int);
void mp3_view(int, char *[]);
void mp3_edit(int, char *[]);
void convert_BE_to_LE_or_LE_to_BE(int *);
void print_edit_option(int, char*[]);




#endif
